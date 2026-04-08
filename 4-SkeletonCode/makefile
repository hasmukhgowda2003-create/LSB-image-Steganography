OBJ := $(patsubst %.c,%.o,$(wildcard *.c))
Stego.exe: $(OBJ)
	gcc -o $@ $^
%.o:%.c
	gcc-c $<
clean:
	rm*.exe *.o