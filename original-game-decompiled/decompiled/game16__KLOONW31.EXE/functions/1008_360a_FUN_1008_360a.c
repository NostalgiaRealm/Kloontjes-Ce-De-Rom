
/* ==== FUN_1008_360a @ 1008:360a ==== 
 * signature: undefined __cdecl16far FUN_1008_360a(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:360a-1008:3643
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void __cdecl16far FUN_1008_360a(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int in_AX;
  undefined1 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 in_stack_00000000;
  undefined2 in_stack_00000002;
  
  puVar1 = (undefined1 *)(in_AX + 1U & 0xfffe);
  if ((puVar1 < &param_1) &&
     (uVar2 = -((int)puVar1 - (int)&param_1),
     *(uint *)((int)(undefined2 *)&DAT_1628_0009 + 1) <= uVar2)) {
    if (uVar2 < *(uint *)((int)(undefined2 *)&DAT_1628_000b + 1)) {
      *(uint *)((int)(undefined2 *)&DAT_1628_000b + 1) = uVar2;
    }
    *(undefined2 *)(uVar2 - 2) = in_stack_00000002;
    *(undefined2 *)(uVar2 - 4) = in_stack_00000000;
    return;
  }
  uVar3 = FUN_1008_3eec();
  if (*(uint *)&UINT_1628_151e != 0xffff) {
                    /* WARNING: Could not recover jumptable at 0x1008363a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(ulong)*(uint *)&UINT_1628_151e)();
    return;
  }
  FUN_1008_0fe0(param_2,param_3);
  return;
}


