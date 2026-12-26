
/* ==== FUN_1001403c @ 1001403c ==== 
 * signature: byte * __cdecl FUN_1001403c(byte * param_1)
 * body: 1001403c-10014050
 */

byte * __cdecl FUN_1001403c(byte *param_1)

{
  byte *pbVar1;
  
  pbVar1 = param_1 + 1;
  if ((*(byte *)((int)&DAT_100351a8 + *param_1 + 1) & 4) != 0) {
    pbVar1 = param_1 + 2;
  }
  return pbVar1;
}


