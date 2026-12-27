#!/bin/bash

echo "Uploading..."

picotool load build/pio_test.uf2 -x

echo "Uploading Complete!"
