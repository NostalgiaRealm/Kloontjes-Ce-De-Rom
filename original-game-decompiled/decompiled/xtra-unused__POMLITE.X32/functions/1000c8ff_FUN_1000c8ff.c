
/* ==== FUN_1000c8ff @ 1000c8ff ==== 
 * signature: byte * __cdecl FUN_1000c8ff(byte * param_1, byte * param_2)
 * body: 1000c8ff-1000c971
 */

byte * __cdecl FUN_1000c8ff(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (param_1 < param_2) {
    if (DAT_1002aef4 != 0) {
      pbVar1 = param_2 + -1;
      FUN_1000dd08(0x19);
      if ((*(byte *)((int)&DAT_1002adf0 + *pbVar1 + 1) & 4) != 0) {
        FUN_1000dd70(0x19);
        return param_2 + -2;
      }
      do {
        pbVar1 = pbVar1 + -1;
        if (pbVar1 < param_1) break;
      } while ((*(byte *)((int)&DAT_1002adf0 + *pbVar1 + 1) & 4) != 0);
      FUN_1000dd70(0x19);
      param_2 = param_2 + -((int)param_2 - (int)pbVar1 & 1U);
    }
    pbVar1 = param_2 + -1;
  }
  else {
    pbVar1 = (byte *)0x0;
  }
  return pbVar1;
}


