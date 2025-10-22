CC = gcc
TARGETS = temperature score

all: $(TARGETS)

temperature: temperature.c
	$(CC) temperature.c -o temperature.exe

score: score.c
	$(CC) score.c -o score.exe

clean:
	rm -f *.o $(TARGETS)