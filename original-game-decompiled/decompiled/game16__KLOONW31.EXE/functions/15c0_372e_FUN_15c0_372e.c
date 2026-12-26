
/* ==== FUN_15c0_372e @ 15c0:372e ==== 
 * signature: undefined __stdcall16far FUN_15c0_372e(undefined4 * param_1)
 * body: 15c0:372e-15c0:376c
 */

void __stdcall16far FUN_15c0_372e(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_15c0_357a((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10));
  if (puVar1 != (uint *)0x0) {
    FUN_15c0_3160(*(int *)((int)*param_1 + 4),*(undefined4 **)puVar1);
    FUN_1010_0404();
  }
  return;
}


