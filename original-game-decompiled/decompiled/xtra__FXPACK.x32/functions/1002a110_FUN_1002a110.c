
/* ==== FUN_1002a110 @ 1002a110 ==== 
 * signature: undefined __stdcall FUN_1002a110(int param_1, int param_2)
 * body: 1002a110-1002a23a
 */

void FUN_1002a110(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x844);
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x85c);
  if (iVar4 != 0) {
    (**(code **)(**(int **)(param_2 + 0xc) + 0x10))(*(int **)(param_2 + 0xc),iVar4);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x85c) = 0;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x860);
  if (iVar4 != 0) {
    (**(code **)(**(int **)(param_2 + 0xc) + 0x10))(*(int **)(param_2 + 0xc),iVar4);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x860) = 0;
  }
  uVar1 = (**(code **)(**(int **)(param_2 + 0xc) + 0xc))(*(int **)(param_2 + 0xc),iVar6 << 4);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x85c) = uVar1;
  uVar1 = (**(code **)(**(int **)(param_2 + 0xc) + 0xc))(*(int **)(param_2 + 0xc),iVar6 << 4);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x860) = uVar1;
  if ((*(int *)(*(int *)(param_1 + 4) + 0x85c) != 0) && (iVar4 = iVar6 * 2, 0 < iVar4)) {
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 4;
      uVar2 = _rand();
      uVar3 = (int)uVar2 >> 0x1f;
      iVar4 = iVar4 + -1;
      *(float *)(*(int *)(*(int *)(param_1 + 4) + 0x85c) + -4 + iVar5) =
           (float)(int)(((uVar2 ^ uVar3) - uVar3 & 0xff ^ uVar3) - uVar3);
    } while (iVar4 != 0);
  }
  if ((*(int *)(*(int *)(param_1 + 4) + 0x860) != 0) && (iVar6 = iVar6 * 2, 0 < iVar6)) {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 4;
      iVar5 = _rand();
      iVar6 = iVar6 + -1;
      *(float *)(*(int *)(*(int *)(param_1 + 4) + 0x860) + -4 + iVar4) =
           (float)(iVar5 / 0x3fff) + 0.711;
    } while (iVar6 != 0);
  }
  return;
}


