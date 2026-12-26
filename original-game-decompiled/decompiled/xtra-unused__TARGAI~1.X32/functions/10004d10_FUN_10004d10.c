
/* ==== FUN_10004d10 @ 10004d10 ==== 
 * signature: uint __stdcall FUN_10004d10(byte * param_1, int param_2)
 * body: 10004d10-10004d3c
 */

uint FUN_10004d10(byte *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  for (; 1 < param_2; param_2 = param_2 + -1) {
    param_1 = param_1 + 1;
    uVar1 = uVar1 << 8 | (uint)*param_1;
  }
  return uVar1;
}


