#!/bin/bash

# check if v4l2-ctl and ffplay exist
# command -v v4l2-ctl >/dev/null 2>&1 || { echo "v4l2-ctl not found. Install with: sudo apt install v4l-utils"; exit 1; }
# command -v ffplay >/dev/null 2>&1 || { echo "ffplay not found. Install with: sudo apt install ffmpeg"; exit 1; }

# echo "=== Listing all connected cameras ==="
# v4l2-ctl --list-devices

# echo ""
# echo "=== Testing each /dev/video* device ==="

# for dev in /dev/video*; do
#     echo ""
#     echo ">>> Checking $dev"

#     # Print camera details
#     v4l2-ctl --device="$dev" --all | grep -E "Driver|Card|Bus"

#     echo "Previewing $dev (press q to quit)..."
#     ffplay -f v4l2 -framerate 30 -video_size 640x480 -i "$dev"
# done

# gst-launch-1.0 udpsrc port=1234 ! tsdemux ! decodebin ! autovideosink sync=false


# ffplay udp://@:1234


# gst-launch-1.0 udpsrc port=1234 ! tsdemux ! decodebin ! autovideosink sync=false

ffplay -fflags nobuffer -flags low_delay -framedrop -strict experimental udp://@:1234
