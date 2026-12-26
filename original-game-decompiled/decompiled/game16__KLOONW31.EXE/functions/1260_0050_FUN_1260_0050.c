
/* ==== FUN_1260_0050 @ 1260:0050 ==== 
 * signature: undefined2 __stdcall16far FUN_1260_0050(int param_1)
 * body: 1260:0050-1260:006c;1260:006e-1260:0074;1260:0076-1260:007c;1260:007e-1260:0084;1260:0086-1260:008c
 */

undefined2 __stdcall16far FUN_1260_0050(int param_1)

{
  if (param_1 == 0x80) {
    return 1;
  }
  if (param_1 == 0x81) {
    return 3;
  }
  if (param_1 == 0x86) {
    return 4;
  }
  if (param_1 != 0x88) {
    return 0;
  }
  return 2;
}


