
/* ==== FUN_1008_35ea @ 1008:35ea ==== 
 * signature: undefined __stdcall16near FUN_1008_35ea(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:35ea-1008:3609
 */

void FUN_1008_35ea(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int in_AX;
  undefined1 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  code *in_stack_00000000;
  
  puVar1 = (undefined1 *)(in_AX + 1U & 0xfffe);
  if ((puVar1 < &param_1) &&
     (uVar2 = -((int)puVar1 - (int)&param_1),
     *(uint *)((int)(undefined2 *)&DAT_1628_0009 + 1) <= uVar2)) {
    if (uVar2 < *(uint *)((int)(undefined2 *)&DAT_1628_000b + 1)) {
      *(uint *)((int)(undefined2 *)&DAT_1628_000b + 1) = uVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x10083608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*in_stack_00000000)();
    return;
  }
  FUN_1008_0fe0(param_2,param_3);
  return;
}


