
TARGET := saint_seiya
BUILD := build

SOURCE := src
INCLUDES :=

CFILES := $(wildcard $(SOURCE)/*.c)
OFILES := $(CFILES:.c=.o)

ARCH := -mthumb -mthumb-interwork

CFLAGS := -g -Wall -O2 \
$(ARCH) \
-mcpu=arm7tdmi \
$(INCLUDES)

LDFLAGS := -specs=gba.specs $(ARCH)

LIBS := -ltonc

.PHONY: all clean

all: $(TARGET).gba

$(TARGET).gba: $(OFILES)
	$(CC) $(LDFLAGS) $(OFILES) $(LIBS) -o $(BUILD)/$(TARGET).elf
	$(OBJCOPY) -O binary $(BUILD)/$(TARGET).elf $@

$(SOURCE)/%.o: $(SOURCE)/%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(BUILD) *.gba $(SOURCE)/*.o
