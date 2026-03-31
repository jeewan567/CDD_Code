savedcmd_cdd.mod := printf '%s\n'   init.o cleanup.o | awk '!x[$$0]++ { print("./"$$0) }' > cdd.mod
