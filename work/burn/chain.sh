#!/bin/sh
# Detached: run job.sh for each queue name in order (sh work/burn/chain.sh q1 q2 ...)
for q in "$@"; do sh "$(dirname "$0")/job.sh" $q; done
