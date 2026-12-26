
/* ==== thunk_FUN_10003070 @ 1000114a ==== 
 * signature: undefined4 * __stdcall thunk_FUN_10003070(int param_1, int param_2)
 * body: 1000114a-1000114e
 * thunk to: FUN_10003070
 */

undefined4 * thunk_FUN_10003070(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 unaff_ESI;
  int iStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar3 = FUN_10003230(param_1,s_Plugin_10015ce0,&iStack_4);
  if (iVar3 == 0) {
    bVar2 = false;
    if (iStack_4 == 0) {
      FUN_100032f0(param_1,param_2);
    }
    else {
      uStack_14 = DAT_10015cd8;
      uStack_10 = DAT_10015cdc;
      if ((*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) &&
         (iVar3 = thunk_FUN_10007260(*(int *)(param_1 + 4)), iVar3 != 0)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
      }
      if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
        return (undefined4 *)0x0;
      }
      puVar4 = thunk_FUN_10004c30(param_1,param_2,1,&iStack_18,(int *)0x0);
      if (puVar4 != (undefined4 *)0x0) {
        return puVar4;
      }
      if (1 < *(int *)(param_2 + 0x14)) {
        uStack_c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
        uStack_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar3 = (**(code **)(*piVar1 + 0x48))(piVar1);
        if (iVar3 == 0) {
          bVar2 = true;
        }
      }
      uVar5 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x20))();
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      (**(code **)(*piVar1 + 0x14))(piVar1,uVar5,unaff_ESI);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 0x24))(piVar1,iStack_18);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 0x14))(piVar1,unaff_ESI);
      if (bVar2) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        (**(code **)(*piVar1 + 0x4c))(piVar1,&stack0xffffffd0);
        return (undefined4 *)0x0;
      }
    }
  }
  return (undefined4 *)0x0;
}


