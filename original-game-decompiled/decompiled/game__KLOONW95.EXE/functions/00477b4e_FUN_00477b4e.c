
/* ==== FUN_00477b4e @ 00477b4e ==== 
 * signature: undefined __stdcall FUN_00477b4e(uint * param_1)
 * body: 00477b4e-00477b82
 */

void FUN_00477b4e(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*param_1 + 8);
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      iVar1 = *param_1 + iVar2;
      iVar2 = iVar2 + 8;
      FUN_004825f0(*(int *)(iVar1 + 0x14),*(uint **)(iVar1 + 0x18));
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00502f5f(param_1);
  return;
}


