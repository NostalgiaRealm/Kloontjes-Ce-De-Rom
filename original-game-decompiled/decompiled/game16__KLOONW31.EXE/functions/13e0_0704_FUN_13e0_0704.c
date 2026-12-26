
/* ==== FUN_13e0_0704 @ 13e0:0704 ==== 
 * signature: char __stdcall16far FUN_13e0_0704(int param_1)
 * body: 13e0:0704-13e0:0730
 */

char __stdcall16far FUN_13e0_0704(int param_1)

{
  return '\x01' - (*(char *)((int)*DAT_1628_0bea +
                             *(int *)(param_1 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) *
                             0x168 + 0x13) == '\0');
}


