
/* ==== FUN_15d0_a1b8 @ 15d0:a1b8 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_a1b8(long param_1)
 * body: 15d0:a1b8-15d0:a204
 */

undefined2 __stdcall16far FUN_15d0_a1b8(long param_1)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  uint *puVar2;
  uint *local_6;
  undefined2 local_4;
  
  *(ulong *)0x4652 = param_1 + 5000U;
  puVar2 = FUN_1078_039c(param_1 + 5000U);
  local_4 = (undefined2)((ulong)puVar2 >> 0x10);
  local_6 = (uint *)puVar2;
  uVar1 = FUN_1088_020c();
  *(undefined2 *)0x4656 = uVar1;
  FUN_15d0_964e((long *)&local_6,unaff_SS);
  return CONCAT11(extraout_AH,*(int *)0x4656 == 0);
}


