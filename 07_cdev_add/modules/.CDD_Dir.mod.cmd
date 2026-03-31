savedcmd_CDD_Dir.mod := printf '%s\n'   init.o cleanup.o | awk '!x[$$0]++ { print("./"$$0) }' > CDD_Dir.mod
