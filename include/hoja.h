#ifndef HOJA_H
#define HOJA_H

#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

#include "hoja_shared_types.h"
#include "input_shared_types.h"
#include "devices_shared_types.h"

#include "input/button.h"
#include "input/analog.h"
#include "utilities/callback.h"

void hoja_set_debug_data(uint8_t data);
void hoja_debug_set_print_trigger(int count);

// Debug UART functions (bit-bang on GPIO 26)
void debug_uart_init(void);
void debug_putc(char c);
void debug_puts(const char *s);
void debug_print_num(uint64_t n);

// Haptics timing debug
extern volatile uint64_t _haptics_cmd_timestamp;
extern volatile bool _haptics_cmd_pending;
void haptics_debug_set_cmd_time(uint64_t timestamp);

void cb_hoja_read_buttons(button_data_s *data);
bool cb_hoja_buttons_init();

void hoja_set_connected_status(connection_status_t status);
void hoja_set_notification_status(rgb_s color);
void hoja_set_ss_notif(rgb_s color);
void hoja_clr_ss_notif();

hoja_status_s hoja_get_status();

void hoja_restart();
void hoja_shutdown();
void hoja_deinit(callback_t cb);
void hoja_init();

#endif
