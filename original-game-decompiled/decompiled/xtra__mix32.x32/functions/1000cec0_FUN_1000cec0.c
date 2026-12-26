
/* ==== FUN_1000cec0 @ 1000cec0 ==== 
 * signature: undefined __stdcall FUN_1000cec0(int param_1)
 * body: 1000cec0-1000cf62
 */

void FUN_1000cec0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iStack_18;
  undefined1 *puStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined1 auStack_4 [4];
  
  piStack_c = *(int **)(param_1 + 0x128);
  if (piStack_c != (int *)0x0) {
    piStack_10 = *(int **)(param_1 + 0xc);
    puStack_14 = (undefined1 *)0x1000cedc;
    (**(code **)(*piStack_10 + 0x10))();
  }
  piStack_c = *(int **)(param_1 + 300);
  if (piStack_c != (int *)0x0) {
    piStack_10 = (int *)0x1000ceec;
    (**(code **)(*piStack_c + 8))();
  }
  piStack_c = *(int **)(param_1 + 0x130);
  if (piStack_c != (int *)0x0) {
    piStack_10 = (int *)0x1000cefc;
    (**(code **)(*piStack_c + 8))();
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    puStack_14 = auStack_4;
    piStack_c = (int *)PTR_s__rt___SyLegBase_1001c1d8;
    piStack_10 = (int *)0x4;
    iStack_18 = 3;
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
    if (iVar2 != 0) {
      iStack_18 = 0;
    }
    iVar2 = iStack_18;
    if (iStack_18 != 0) {
      while (iStack_18 = *(int *)(iVar2 + 0x18), iVar2 != param_1) {
        iVar2 = iStack_18;
        if (iStack_18 == 0) {
          return;
        }
      }
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))
                (*(int **)(param_1 + 0x1c),3,&iStack_18,4,PTR_s__rt___SyLegBase_1001c1d8);
    }
  }
  return;
}


