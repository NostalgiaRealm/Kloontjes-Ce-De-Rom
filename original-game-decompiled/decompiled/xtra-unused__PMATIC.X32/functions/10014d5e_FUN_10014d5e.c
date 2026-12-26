
/* ==== FUN_10014d5e @ 10014d5e ==== 
 * signature: byte * __cdecl FUN_10014d5e(byte * param_1, byte * param_2)
 * body: 10014d5e-10014dd0
 */

byte * __cdecl FUN_10014d5e(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (param_1 < param_2) {
    if (DAT_100352ac != 0) {
      pbVar1 = param_2 + -1;
      FUN_10016167(0x19);
      if ((*(byte *)((int)&DAT_100351a8 + *pbVar1 + 1) & 4) != 0) {
        FUN_100161cf(0x19);
        return param_2 + -2;
      }
      do {
        pbVar1 = pbVar1 + -1;
        if (pbVar1 < param_1) break;
      } while ((*(byte *)((int)&DAT_100351a8 + *pbVar1 + 1) & 4) != 0);
      FUN_100161cf(0x19);
      param_2 = param_2 + -((int)param_2 - (int)pbVar1 & 1U);
    }
    pbVar1 = param_2 + -1;
  }
  else {
    pbVar1 = (byte *)0x0;
  }
  return pbVar1;
}


