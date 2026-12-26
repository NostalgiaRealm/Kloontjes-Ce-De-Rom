
/* ==== FUN_004138b8 @ 004138b8 ==== 
 * signature: undefined __stdcall FUN_004138b8(int * param_1)
 * body: 004138b8-004138d3
 */

void FUN_004138b8(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  
  FUN_0041817f(param_1);
  iVar2 = *param_1;
  *(undefined4 *)(iVar2 + 0x2a) = 0;
  pbVar1 = (byte *)(iVar2 + 0xd);
  *pbVar1 = *pbVar1 & 0xf7;
  return;
}


