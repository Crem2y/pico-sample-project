#!/bin/bash

echo "Uploading..."

picotool load build/rp2350a_main_board.uf2 -x

echo "Uploading Complete!"
