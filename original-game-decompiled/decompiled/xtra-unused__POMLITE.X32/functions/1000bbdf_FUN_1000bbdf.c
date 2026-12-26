
/* ==== FUN_1000bbdf @ 1000bbdf ==== 
 * signature: byte * __cdecl FUN_1000bbdf(byte * param_1)
 * body: 1000bbdf-1000bbf3
 */

byte * __cdecl FUN_1000bbdf(byte *param_1)

{
  byte *pbVar1;
  
  pbVar1 = param_1 + 1;
  if ((*(byte *)((int)&DAT_1002adf0 + *param_1 + 1) & 4) != 0) {
    pbVar1 = param_1 + 2;
  }
  return pbVar1;
}


