
/* ==== FUN_1298_0050 @ 1298:0050 ==== 
 * signature: undefined2 __stdcall16far FUN_1298_0050(int param_1)
 * body: 1298:0050-1298:006c;1298:006e-1298:0074;1298:0076-1298:007c;1298:007e-1298:0084;1298:0086-1298:008c
 */

undefined2 __stdcall16far FUN_1298_0050(int param_1)

{
  if (param_1 == 0x80) {
    return 1;
  }
  if (param_1 == 0x81) {
    return 3;
  }
  if (param_1 == 0x86) {
    return 0x19;
  }
  if (param_1 != 0x88) {
    return 0;
  }
  return 2;
}


