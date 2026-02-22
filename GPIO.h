#define OUTPUT 1
#define INPUT 0

#define HIGH 1
#define LOW 0

#define SET_BIT(byte, bit) (byte |= (1<<bit))
#define CLEAR_BIT(byte, bit) (byte &= (1<<bit))
#define IS_BIT(byte, bit) (bute & (1<<bit))
#include "GPIO.cpp"

