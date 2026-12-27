#!/bin/bash

echo "Uploading..."

picotool load build/blink_rp2350.uf2 -x

echo "Uploading Complete!"
