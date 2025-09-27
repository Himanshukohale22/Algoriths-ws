import numpy as np
import matplotlib.pyplot as plt

def forward_kinematics(link_lengths, joint_angles):
    """
    Compute (x, y) coordinates of each joint including end-effector.
    link_lengths: list of link lengths [L1, L2, ...]
    joint_angles: list of joint angles in degrees [θ1, θ2, ...]
    returns: list of (x, y) coordinates
    """
    x, y = 0, 0
    coords = [(x, y)]
    theta_total = 0
    
    for L, theta in zip(link_lengths, joint_angles):
        theta_total += np.radians(theta)   
        x += L * np.cos(theta_total)
        y += L * np.sin(theta_total)
        coords.append((x, y))
    
    return coords

def plot_arm(coords):
    xs, ys = zip(*coords)
    plt.figure()
    plt.plot(xs, ys, '-o', markersize=8, linewidth=2, color="blue")
    plt.scatter(xs[-1], ys[-1], color="red", s=100, label="End Effector")
    plt.axhline(0, color='gray', linestyle='--')
    plt.axvline(0, color='gray', linestyle='--')
    plt.legend()
    plt.axis("equal")
    # plt.show()
    plt.savefig("robotic_arm.png", dpi=150)
    # print("Saved robotic arm plot to robotic_arm.png")


# Example usage
if __name__ == "__main__":
    links = [12, 12, 6]             # Length of links
    # for angle in angles:

    angles = [90, 0, 90 ]        # Joint angles (degrees)

    
    coords = forward_kinematics(links, angles)
    print("Joint e:", coords)
    
    plot_arm(coords)
