// Shitty Kernel incoming
// AI was used for reference, but not for coding. (for this part)

// Nicknames of the data types.
typedef unsigned short u16;
typedef unsigned short u8;

void kernel_main(void) // makes kernel return nothing.

volatile u16 * // adresses should not be removed
vga = (volatile u16 *)0xB8000 // 0xB8000 is the VGA adress. SHOULD NOT BE CHANGED

const char *msg = "HOLY SHIT THAT WORKS!!!!!"; // message can't be modified

for (int i = 0; msg[i] != '\0'; i++)
{
    vga[i] = (0x0F << 8) | msg[i];
} // VGA Loop

msg[i] != '\0' // condition: verifies if the string ended.
vga[i] = (0x1E << 8) | msg[i] //

  while (1) {} // infinite loop.
