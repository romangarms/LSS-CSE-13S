#!/bin/bash
# Running a program in the background with &.
#   bash 04_background.sh
#
# Without &, bash waits for a command to finish before it runs the next line.
# With &, bash starts the command and moves on right away.
#
# Try: delete the & after "sleep 3". When does line 2 print now?

echo "1. starting a 3-second sleep in the background"
sleep 3 &
echo "2. this prints right away, while sleep is still running"

wait    # pause here until the background command finishes
echo "3. the sleep is done"
