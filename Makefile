TARGET := saint_seiya
BUILD := build

SOURCES := .
INCLUDES :=

CFLAGS := -g -Wall -O2 -mthumb -mthumb-interwork

include $(DEVKITARM)/gba_rules
