#include "stdint.h"
#include <avr/io.h>
#include <util/delay.h>

int main(void) {

  DDRB |= 0b00001111;
  uint8_t nums[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16};
  int size = 17;

  while (1) {
    for (int i = 0; i < size; i++) {
      PORTB &= 0b11110000;

      PORTB |= nums[i];

      _delay_ms(1500);
    }
  }

  return 0;
}
