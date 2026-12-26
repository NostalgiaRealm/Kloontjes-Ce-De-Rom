
/* ==== FUN_10023940 @ 10023940 ==== 
 * signature: undefined4 __stdcall FUN_10023940(int param_1, int param_2, int param_3)
 * body: 10023940-100239fe
 */

undefined4 FUN_10023940(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar2 = FUN_1002e3f0(param_3 + 4);
  iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x40);
  iVar3 = FUN_1002e3b0((undefined4 *)(param_2 + 4));
  iVar3 = (iVar3 - (int)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 1) % (longlong)iVar5)) %
          *(int *)(*(int *)(param_1 + 4) + 0x40);
  iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x40);
  iVar2 = FUN_1002e3f0(param_2 + 4);
  uVar6 = FUN_100335b0(iVar2 + iVar3,iVar5);
  iVar5 = (int)uVar6;
  if ((int)((ulonglong)uVar6 >> 0x20) != 0) {
    iVar5 = iVar5 + 1;
  }
  if (iVar3 != 0) {
    iVar5 = iVar5 + 1;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 100) < iVar5) {
    if (*(int *)(iVar2 + 0x60) != 0) {
      (**(code **)(**(int **)(iVar2 + 0xc) + 0x10))(*(int **)(iVar2 + 0xc),*(int *)(iVar2 + 0x60));
    }
    iVar2 = *(int *)(param_1 + 4);
    piVar1 = *(int **)(iVar2 + 0xc);
    uVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,iVar5 * 4);
    *(undefined4 *)(iVar2 + 0x60) = uVar4;
    iVar2 = *(int *)(param_1 + 4);
    if (*(int *)(iVar2 + 0x60) == 0) {
      *(undefined4 *)(iVar2 + 100) = 0;
      return 0x80040002;
    }
    *(int *)(iVar2 + 100) = iVar5;
  }
  return 0;
}


