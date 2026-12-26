
/* ==== thunk_FUN_10003700 @ 100011b8 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003700(int param_1, int param_2)
 * body: 100011b8-100011bc
 * thunk to: FUN_10003700
 */

undefined4 thunk_FUN_10003700(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined *puVar4;
  uint uVar5;
  
  iVar3 = thunk_FUN_10005aa0(param_1,param_2);
  if ((iVar3 < 0) ||
     (((iVar3 = iVar3 * 0x40 + **(int **)(*(int *)(param_1 + 4) + 0x54), *(int *)(iVar3 + 4) == 1 &&
       (*(int *)(iVar3 + 0x18) == 0)) || (uVar5 = *(uint *)(iVar3 + 0x18), uVar5 == 0x800412e0)))) {
    puVar4 = &DAT_10015cf4;
  }
  else if (uVar5 == 0) {
    puVar4 = &DAT_10015cf0;
  }
  else {
    bVar2 = FUN_100037b0(uVar5);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      uVar5 = uVar5 & 0xffff;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 0x58))(piVar1,uVar5,param_2 + 0xc);
    puVar4 = (undefined *)0x0;
  }
  if (puVar4 != (undefined *)0x0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 100))(piVar1,puVar4,param_2 + 0xc);
  }
  return 0;
}


