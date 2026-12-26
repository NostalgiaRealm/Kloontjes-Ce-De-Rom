
/* ==== FUN_15e0_fd6e @ 15e0:fd6e ==== 
 * signature: long __stdcall16far FUN_15e0_fd6e(ulong param_1, undefined2 * param_2, ulong * param_3, int param_4)
 * body: 15e0:fd6e-15e0:fe87
 */

long __stdcall16far FUN_15e0_fd6e(ulong param_1,undefined2 *param_2,ulong *param_3,int param_4)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined4 local_12;
  int iStack_c;
  undefined2 local_8;
  long local_6;
  
  local_6 = FUN_15e0_f3e4((undefined4 *)CONCAT22(unaff_SS,&local_16),
                          (long *)CONCAT22((int)((ulong)param_2 >> 0x10),
                                           (long *)(*(int *)((int)*param_3 + 0x14) +
                                                   (int)(undefined2 *)param_2)),param_3,param_4);
  if (local_6 == -1) {
    local_6 = FUN_15e0_fc1a(param_3,param_4);
    if (local_6 != -1) {
      local_8 = (undefined2)(*param_3 >> 0x10);
      iVar3 = (int)*param_3;
      local_12 = (long *)CONCAT22(local_8,(long *)(iVar3 + *(int *)(iVar3 + 0x50) +
                                                  (int)local_16 * 4));
      puVar2 = (undefined4 *)
               ((*(int *)(iVar3 + 8) + 0x18) * (int)local_6 + *(int *)(iVar3 + 0x54) + iVar3);
      FUN_15e0_f894(param_1,param_2,local_6,param_3,param_4);
      lVar1 = *local_12;
      *local_12 = local_6;
      puVar2[4] = local_16;
      *puVar2 = 0xffffffff;
      iStack_c = (int)((ulong)lVar1 >> 0x10);
      puVar2[1] = lVar1;
      if (((int)lVar1 != -1) || (iStack_c != -1)) {
        uVar4 = (undefined2)(*param_3 >> 0x10);
        iVar3 = (int)*param_3;
        *(long *)((*(int *)(iVar3 + 8) + 0x18) * (int)lVar1 + *(int *)(iVar3 + 0x54) + iVar3) =
             local_6;
      }
    }
  }
  else {
    FUN_15e0_f894(param_1,param_2,local_6,param_3,param_4);
  }
  return local_6;
}


