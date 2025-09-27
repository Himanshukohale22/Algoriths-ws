#include <opencv2/opencv.hpp>
#include <iostream>
#include <vector>

struct Point3D {
    int x, y, z;
};

#define STEP_Y 50
#define STEP_X 50

std::vector<Point3D> zigzag_motion(Point3D start, Point3D end) {
    std::vector<Point3D> path;
    int dir = 1;
    int z = start.z;

    for (int x = start.x; x >= end.x; x -= STEP_X) {
        if (dir == 1) {
            for (int y = start.y; y >= end.y; y -= STEP_Y) {
                path.push_back({x, y, z});
            }
        } else {
            for (int y = end.y; y <= start.y; y += STEP_Y) {
                path.push_back({x, y, z});
            }
        }
        dir *= -1;
    }
    return path;
}

int main() {
    // Define start and end points
    Point3D p1 = {150, 150, -200};
    Point3D p2 = {-150, -150, -200};

    // Generate path
    std::vector<Point3D> path = zigzag_motion(p1, p2);

    // Create blank canvas
    int width = 600, height = 600;
    cv::Mat img = cv::Mat::zeros(height, width, CV_8UC3);

    // Offset to center coordinates
    int cx = width / 2, cy = height / 2;

    // Draw path (project X,Y onto image, color by Z)
    for (size_t i = 1; i < path.size(); i++) {
        cv::Point pt1(cx + path[i-1].x, cy - path[i-1].y);
        cv::Point pt2(cx + path[i].x,   cy - path[i].y);

        // Map Z to color (blue=low, red=high)
        int colorVal = cv::saturate_cast<uchar>((path[i].z + 300) * 255 / 500);
        cv::Scalar col(255 - colorVal, 0, colorVal);

        cv::line(img, pt1, pt2, col, 2);
        cv::circle(img, pt2, 3, col, -1);
    }

    // Show
    cv::imshow("Zigzag Path", img);
    cv::waitKey(0);

    return 0;
}
