
/* ==== FUN_15d0_1f3e @ 15d0:1f3e ==== 
 * signature: long __stdcall16far FUN_15d0_1f3e(undefined4 param_1)
 * body: 15d0:1f3e-15d0:1fe5
 */

long __stdcall16far FUN_15d0_1f3e(long param_1)

{
  long *plVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  long local_12;
  long local_6;
  
  local_12 = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((param_1 != 0) &&
     ((*(long *)(iVar3 + 8) == 0x4647444d || (*(long *)(iVar3 + 8) == 0x46474443)))) {
    return 0;
  }
  FUN_15d0_0248(iVar3,uVar4);
  local_6 = 3;
  uVar2 = extraout_DX;
  if (3 < *(long *)((int)*(undefined4 *)(iVar3 + 0x16) + 8)) {
    do {
      plVar1 = (long *)FUN_15d0_00b6(local_6,iVar3,uVar4);
      if (*plVar1 == 0x6a756e6b) {
        local_12 = local_12 + plVar1[1];
      }
      local_6 = local_6 + 1;
    } while (local_6 < *(long *)((int)*(undefined4 *)(iVar3 + 0x16) + 8));
  }
  FUN_15d0_027e(iVar3,uVar4);
  return local_12;
}


