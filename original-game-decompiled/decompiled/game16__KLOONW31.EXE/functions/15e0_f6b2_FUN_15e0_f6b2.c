
/* ==== FUN_15e0_f6b2 @ 15e0:f6b2 ==== 
 * signature: long __stdcall16far FUN_15e0_f6b2(long param_1, undefined4 * param_2)
 * body: 15e0:f6b2-15e0:f839
 */

long __stdcall16far FUN_15e0_f6b2(long param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  uint local_1a;
  int iStack_18;
  long local_e;
  long local_a;
  long local_6;
  
  puVar4 = (undefined4 *)param_2;
  uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar3 = (int)*param_2;
  if (*(long *)(iVar3 + 0x5c) != 0) {
    iVar5 = 1;
    if (*(long *)(iVar3 + 0x48) == param_1) {
      local_6 = *(long *)(iVar3 + 0x4c);
    }
    else {
      puVar1 = (undefined4 *)*(undefined4 *)((int)*param_2 + 0x5c);
      iVar5 = FUN_1608_dd88((long *)CONCAT22(unaff_SS,&local_6),&param_1,unaff_SS,
                            (undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
    }
    if (iVar5 != 0) {
      uVar2 = *(undefined4 *)*(undefined4 *)((int)*puVar4 + 0x5c);
      if (local_6 < *(long *)((int)uVar2 + 8) + -1) {
        local_6 = local_6 + 1;
      }
      else {
        local_6 = -1;
      }
    }
    if (local_6 == -1) {
      local_a = -1;
    }
    else {
      puVar1 = (undefined4 *)*(undefined4 *)((int)*puVar4 + 0x5c);
      FUN_1608_ded4((undefined2 *)CONCAT22(unaff_SS,&local_a),(int)local_6,
                    (int)((ulong)local_6 >> 0x10),(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10))
      ;
    }
    *(long *)((int)*puVar4 + 0x48) = local_a;
    *(long *)((int)*puVar4 + 0x4c) = local_6;
    return local_a;
  }
  iVar5 = (*(int *)(iVar3 + 8) + 0x18) * (int)param_1 + *(int *)(iVar3 + 0x54) + iVar3;
  local_6 = *(long *)(iVar5 + 0x10);
  local_e = param_1;
  iStack_18 = (int)((ulong)local_6 >> 0x10);
  if ((iStack_18 <= *(int *)(iVar3 + 0x26)) &&
     ((local_1a = (uint)local_6, iStack_18 < *(int *)(iVar3 + 0x26) ||
      (local_1a < (uint)*(long *)(iVar3 + 0x24))))) {
    while( true ) {
      local_e = *(long *)(iVar5 + 4);
      if ((int)local_e != -1) break;
      if (*(int *)(iVar5 + 6) != -1) {
        return local_e;
      }
      local_6 = local_6 + 1;
      if (*(long *)(iVar3 + 0x24) <= local_6) {
        return local_e;
      }
    }
  }
  return local_e;
}


