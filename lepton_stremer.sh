#!/bin/bash

# DEV="/dev/video0"
# HOST="172.25.1.240"
# PORT="1234"

# echo "Streaming $DEV to udp://$HOST:$PORT ..."
# ffmpeg -f v4l2 -framerate 30 -video_size 640x480 -i "$DEV" \
#        -f mpegts udp://$HOST:$PORT


# gst-launch-1.0 v4l2src device=/dev/video2 ! \
#     video/x-raw,format=GRAY8,width=160,height=120,framerate=9/1 ! \
#     videoconvert ! x264enc tune=zerolatency bitrate=200 speed-preset=superfast ! \
#     rtph264pay config-interval=1 pt=96 ! \
#     udpsink host=172.25.1.241 port=5000



ffmpeg -f v4l2 -framerate 9 -video_size 160x120 -i /dev/video2 \
       -c:v libx264 -preset ultrafast -tune zerolatency -f mpegts udp://172.25.1.50:1234
