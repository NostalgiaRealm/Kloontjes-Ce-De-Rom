
/* ==== FUN_10003070 @ 10003070 ==== 
 * signature: undefined4 * __stdcall FUN_10003070(int param_1, int param_2)
 * body: 10003070-100031d4
 */

undefined4 * FUN_10003070(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 unaff_ESI;
  int local_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  iVar3 = FUN_10003230(param_1,s_Plugin_10015ce0,&local_4);
  if (iVar3 == 0) {
    bVar2 = false;
    if (local_4 == 0) {
      FUN_100032f0(param_1,param_2);
    }
    else {
      local_14 = DAT_10015cd8;
      local_10 = DAT_10015cdc;
      if ((*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) &&
         (iVar3 = thunk_FUN_10007260(*(int *)(param_1 + 4)), iVar3 != 0)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
      }
      if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
        return (undefined4 *)0x0;
      }
      puVar4 = thunk_FUN_10004c30(param_1,param_2,1,&local_18,(int *)0x0);
      if (puVar4 != (undefined4 *)0x0) {
        return puVar4;
      }
      if (1 < *(int *)(param_2 + 0x14)) {
        local_c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
        local_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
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
      (**(code **)(*piVar1 + 0x24))(piVar1,local_18);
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


