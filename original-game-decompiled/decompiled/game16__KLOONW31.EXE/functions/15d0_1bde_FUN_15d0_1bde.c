
/* ==== FUN_15d0_1bde @ 15d0:1bde ==== 
 * signature: long __stdcall16far FUN_15d0_1bde(long param_1, int param_2, undefined2 param_3)
 * body: 15d0:1bde-15d0:1c6e
 */

long __stdcall16far FUN_15d0_1bde(long param_1,int param_2,undefined2 param_3)

{
  long *plVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  long local_a;
  
  FUN_15d0_0248(param_2,param_3);
  local_a = 3;
  uVar2 = extraout_DX;
  if (3 < *(long *)((int)*(undefined4 *)(param_2 + 0x16) + 8)) {
    do {
      plVar1 = (long *)FUN_15d0_00b6(local_a,param_2,param_3);
      if (((param_1 == 0) && ((*(byte *)(plVar1 + 3) & 4) == 0)) || (*plVar1 == param_1))
      goto LAB_15d0_1c5a;
      local_a = local_a + 1;
    } while (local_a < *(long *)((int)*(undefined4 *)(param_2 + 0x16) + 8));
  }
  local_a = -1;
LAB_15d0_1c5a:
  FUN_15d0_027e(param_2,param_3);
  return local_a;
}


