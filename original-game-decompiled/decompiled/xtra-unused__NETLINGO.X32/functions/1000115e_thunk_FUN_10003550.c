
/* ==== thunk_FUN_10003550 @ 1000115e ==== 
 * signature: int __stdcall thunk_FUN_10003550(int param_1, int param_2)
 * body: 1000115e-10001162
 * thunk to: FUN_10003550
 */

int thunk_FUN_10003550(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iStack_4;
  
  if (*(int *)(param_2 + 0x14) == 1) {
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar4 + 0x28))(piVar4);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (iStack_4 == 3) {
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0xc);
      piVar3 = (int *)(**(code **)(*piVar4 + 0xc))();
      if (piVar3 == (int *)0x0) {
        return -0x7ffbfffe;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      piVar5 = piVar3;
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,&stack0xffffffec,piVar3,0x1000);
      if ((iVar2 == 0) &&
         (iVar2 = thunk_FUN_100071b0(*(int *)(param_1 + 4),(undefined4 *)&stack0xffffffd8),
         iVar2 == 0)) {
        iVar2 = (**(code **)(*piVar4 + 0x34))(piVar4,piVar3);
        (**(code **)(*piVar5 + 8))(piVar5);
      }
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0xc);
      (**(code **)(*piVar4 + 0x10))(piVar4,piVar3);
      return iVar2;
    }
  }
  iVar2 = thunk_FUN_10005aa0(param_1,param_2);
  if (-1 < iVar2) {
    if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + iVar2 * 0x40) == 6) {
      thunk_FUN_10006a50(param_1,iVar2);
    }
    piVar4 = (int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + iVar2 * 0x40);
    if ((*piVar4 == 3) && (piVar4[0xe] != 0)) {
      thunk_FUN_100070c0(param_1,iVar2);
    }
    thunk_FUN_10004a10(param_1,iVar2);
  }
  return 0;
}


