
/* ==== FUN_1002566b @ 1002566b ==== 
 * signature: byte * __cdecl FUN_1002566b(byte * param_1, byte * param_2)
 * body: 1002566b-100256bb
 */

byte * __cdecl FUN_1002566b(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (param_1 < param_2) {
    if (DAT_1008ce94 != 0) {
      pbVar1 = param_2 + -1;
      if ((*(byte *)((int)&DAT_1008cd90 + *pbVar1 + 1) & 4) != 0) {
        return param_2 + -2;
      }
      do {
        pbVar1 = pbVar1 + -1;
        if (pbVar1 < param_1) break;
      } while ((*(byte *)((int)&DAT_1008cd90 + *pbVar1 + 1) & 4) != 0);
      param_2 = param_2 + -((int)param_2 - (int)pbVar1 & 1U);
    }
    pbVar1 = param_2 + -1;
  }
  else {
    pbVar1 = (byte *)0x0;
  }
  return pbVar1;
}


