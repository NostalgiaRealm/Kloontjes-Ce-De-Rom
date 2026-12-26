
/* ==== FUN_15c8_e8d4 @ 15c8:e8d4 ==== 
 * signature: long __stdcall16far FUN_15c8_e8d4(int param_1, undefined2 param_2)
 * body: 15c8:e8d4-15c8:e926;15c8:e928-15c8:e950
 */

long __stdcall16far FUN_15c8_e8d4(int param_1,undefined2 param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 local_6;
  
  uVar3 = 0;
  local_6 = FUN_15c8_e50c(param_1,param_2);
  if (local_6 == -1) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x16) >> 0x10);
    iVar2 = (int)*(undefined4 *)(param_1 + 0x16);
    if (*(long *)(iVar2 + 4) == *(long *)(iVar2 + 8)) {
      iVar2 = FUN_15d0_06ca(0,param_1,param_2);
      uVar3 = (uint)(iVar2 != 0);
      if (uVar3 != 0) {
        local_6 = -1;
        goto LAB_15c8_e93d;
      }
    }
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x16) >> 0x10);
    iVar2 = (int)*(undefined4 *)(param_1 + 0x16);
    local_6 = *(long *)(iVar2 + 8);
    plVar1 = (long *)(iVar2 + 8);
    *plVar1 = *plVar1 + 1;
  }
LAB_15c8_e93d:
  *(uint *)(param_1 + 0x80) = uVar3;
  return local_6;
}


