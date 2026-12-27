#!/bin/bash

echo "Uploading..."

picotool load build/helloworld.uf2 -x

echo "Uploading Complete!"
