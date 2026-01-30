#!/bin/bash
set -e
qmk compile -j 0 -e CONVERT_TO=rp2040_ce --compiledb
