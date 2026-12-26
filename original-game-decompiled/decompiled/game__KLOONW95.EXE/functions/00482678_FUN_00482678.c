
/* ==== FUN_00482678 @ 00482678 ==== 
 * signature: undefined __stdcall FUN_00482678(int * param_1)
 * body: 00482678-004826bd
 */

void FUN_00482678(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = **(int **)(*(short *)(*param_1 + 0x14) * 0x16 + 0x1e + *DAT_005349a2);
  iVar3 = *(short *)(*param_1 + 0x12) * 0xc;
  iVar2 = *(int *)(iVar3 + 100 + iVar1);
  *(undefined4 *)(iVar3 + iVar1 + 100) = 0xffffffff;
  if ((iVar2 != -1) && (*(int *)(iVar1 + 0x18) != 0)) {
    FUN_00424ec5(*(int *)(iVar1 + 0x18),iVar2);
  }
  return;
}


