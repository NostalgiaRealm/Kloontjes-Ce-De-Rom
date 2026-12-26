
/* ==== FUN_0041c8cd @ 0041c8cd ==== 
 * signature: undefined __stdcall FUN_0041c8cd(int * param_1)
 * body: 0041c8cd-0041c90e
 */

void FUN_0041c8cd(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_00502f5f(*(uint **)(iVar1 + 0x34));
    FUN_00502f5f(*(uint **)(iVar1 + 0x38));
    FUN_00502f5f(*(uint **)(iVar1 + 0x3c));
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    FUN_00420a41(param_1[1]);
    *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) & 0xf7;
  }
  return;
}


