
/* ==== FUN_004249ee @ 004249ee ==== 
 * signature: int __stdcall FUN_004249ee(int param_1)
 * body: 004249ee-00424a3c
 */

int FUN_004249ee(int param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  ushort uVar4;
  
  uVar4 = 0;
  iVar2 = FUN_004247b0(param_1);
  if (iVar2 == -1) {
    if (*(int *)(*(int *)(param_1 + 0x16) + 4) == *(int *)(*(int *)(param_1 + 0x16) + 8)) {
      sVar1 = FUN_00425db5(param_1,0);
      iVar2 = -1;
      uVar4 = (ushort)(sVar1 != 0);
      if (uVar4 != 0) goto LAB_00424a31;
    }
    piVar3 = (int *)(*(int *)(param_1 + 0x16) + 8);
    iVar2 = *piVar3;
    *piVar3 = iVar2 + 1;
  }
LAB_00424a31:
  *(ushort *)(param_1 + 0x80) = uVar4;
  return iVar2;
}


