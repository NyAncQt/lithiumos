CC = gcc
CFLAGS = -O2 -Wall
UTILS = cat ls pwd echo mkdir rmdir touch rm cp mv ln whoami yes false true \
        chmod chown chgrp sync mknod mkfifo link unlink readlink realpath basename dirname stat du df truncate shred dd install pathchk vdir dir dircolors chroot test [ expr numfmt seq factor \
        head tail wc sort uniq cut paste tr expand unexpand fmt fold nl split tac rev base64 basenc sum cksum md5sum sha1sum sha256sum sha512sum comm tsort join pr csplit ptx \
        id groups logname who tty uname hostname date uptime users nproc hostid sleep env printenv nice nohup timeout shuf tee od pinky stty cd sh
BINDIR = bin

all: $(UTILS)

$(UTILS):
	@mkdir -p $(BINDIR)
	$(CC) $(CFLAGS) -o $(BINDIR)/$@ $@/$@.c

clean:
	rm -f $(BINDIR)/*

.PHONY: all clean $(UTILS)
