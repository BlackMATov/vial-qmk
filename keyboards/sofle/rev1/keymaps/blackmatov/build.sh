#!/bin/bash
set -e
qmk compile -e CONVERT_TO=rp2040_ce --compiledb
