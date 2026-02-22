void pinMode(uint8_t pin, volatile uint8_t *pin_data_direction_register, bool mode) {
	if(mode == OUTPUT)
	*pin_data_direction_register |= (1<<pin);
	else if(mode == INPUT)
	*pin_data_direction_register &= (1<<pin);
}

void digitalWrite(uint8_t pin, volatile uint8_t *pin_data_statue_reg, bool state) {
	if(state == HIGH)
	*pin_data_statue_reg |= (1<<pin);
	else if(state == LOW)
	*pin_data_statue_reg &= (1<<pin);
}

uint8_t digitalRead(uint8_t pin, volatile uint8_t *pin_staus_reg) {
	
	return (*pin_staus_reg & (1<<pin));
}