#!/bin/bash

echo "Uploading..."

picotool load build/blink_w.uf2 -x

echo "Uploading Complete!"
