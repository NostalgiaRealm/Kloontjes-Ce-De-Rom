
/* ==== FUN_15c0_36f4 @ 15c0:36f4 ==== 
 * signature: undefined __stdcall16far FUN_15c0_36f4(undefined4 * param_1)
 * body: 15c0:36f4-15c0:372c
 */

void __stdcall16far FUN_15c0_36f4(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_15c0_357a((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10));
  if (puVar1 != (uint *)0x0) {
    FUN_15c0_33bc(0,param_1,(int *)puVar1);
    FUN_1010_0404();
  }
  return;
}


