
/* ==== thunk_FUN_10005e10 @ 10001302 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005e10(undefined4 param_1, int * param_2, int * param_3)
 * body: 10001302-10001306
 * thunk to: FUN_10005e10
 */

undefined4 thunk_FUN_10005e10(undefined4 param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  bool bVar3;
  uint in_EAX;
  undefined4 uVar4;
  int *unaff_EDI;
  
  bVar3 = false;
  puVar1 = (uint *)*param_2;
  if (puVar1 != (uint *)0x0) {
    if (puVar1 == (uint *)param_3) {
      bVar3 = true;
      in_EAX = *puVar1;
      *param_2 = *(int *)(in_EAX + 0x1020);
    }
    else {
      in_EAX = *puVar1;
      bVar3 = false;
      for (piVar2 = *(int **)(in_EAX + 0x1020); piVar2 != (int *)0x0;
          piVar2 = *(int **)(*piVar2 + 0x1020)) {
        if (piVar2 == param_3) {
          *(undefined4 *)(*puVar1 + 0x1020) = *(undefined4 *)(*piVar2 + 0x1020);
          bVar3 = true;
        }
        in_EAX = *puVar1;
        puVar1 = *(uint **)(in_EAX + 0x1020);
      }
    }
  }
  if (!bVar3) {
    return in_EAX & 0xffffff00;
  }
  (**(code **)(**(int **)(*param_3 + 0x1000) + 8))(*(int **)(*param_3 + 0x1000));
  (**(code **)(**(int **)(*param_3 + 0x1004) + 8))(*(int **)(*param_3 + 0x1004));
  (**(code **)(**(int **)(*param_3 + 0x1008) + 8))(*(int **)(*param_3 + 0x1008));
  uVar4 = (**(code **)(*unaff_EDI + 0x14))(unaff_EDI,param_3);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


