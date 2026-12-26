
/* ==== FUN_004c7bb5 @ 004c7bb5 ==== 
 * signature: uint * __stdcall FUN_004c7bb5(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 004c7bb5-004c7c9e
 */

uint * FUN_004c7bb5(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint *puVar2;
  ushort *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = thunk_FUN_00428f0f();
  iVar5 = 0;
  if (puVar2 != (uint *)0x0) {
    puVar3 = FUN_004a7cfb(1);
    *(ushort **)*puVar2 = puVar3;
    piVar1 = (int *)*puVar2;
    if (*piVar1 != 0) {
      *(undefined4 *)((int)piVar1 + 6) = param_1;
      *(undefined4 *)((int)piVar1 + 10) = param_2;
      FUN_0042921c(*(uint **)(*puVar2 + 0x2a));
      if (param_3 == 0) {
        *(undefined4 *)(*puVar2 + 0x2a) =
             *(undefined4 *)(**(int **)(*(int *)*DAT_00537210 + 0x16) + 0x2a);
      }
      else {
        *(undefined2 *)(*puVar2 + 0x1e) = *(undefined2 *)(param_3 + 0x1e);
        *(undefined2 *)(*puVar2 + 0x20) = *(undefined2 *)(param_3 + 0x20);
        *(undefined2 *)(*puVar2 + 0x22) = *(undefined2 *)(param_3 + 0x22);
        *(undefined2 *)(*puVar2 + 0x24) = *(undefined2 *)(param_3 + 0x24);
        *(undefined4 *)(*puVar2 + 0x2a) = *(undefined4 *)(param_3 + 0x2a);
        FUN_004c9976(*(short *)(*puVar2 + 0x20),param_2._2_2_ - param_1._2_2_,
                     (ushort *)(*puVar2 + 4));
        *(ushort *)(*puVar2 + 4) = *(ushort *)(*puVar2 + 4) | 0x8000;
      }
      uVar4 = FUN_004a830a((int *)(*puVar2 + 0x2a));
      if ((short)uVar4 == 0) {
        iVar5 = FUN_004c7a9e((int *)puVar2,&param_1,param_4);
      }
    }
  }
  if ((iVar5 == 0) && (puVar2 != (uint *)0x0)) {
    FUN_004c7a7a(puVar2);
    puVar2 = (uint *)0x0;
  }
  return puVar2;
}


