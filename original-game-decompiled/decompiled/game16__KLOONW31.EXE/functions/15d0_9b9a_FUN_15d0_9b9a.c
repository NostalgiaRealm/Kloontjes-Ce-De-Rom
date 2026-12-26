
/* ==== FUN_15d0_9b9a @ 15d0:9b9a ==== 
 * signature: uint * __stdcall16far FUN_15d0_9b9a(int param_1, ulong * param_2)
 * body: 15d0:9b9a-15d0:9bb0;15d0:9bb2-15d0:9bc0
 */

uint * __stdcall16far FUN_15d0_9b9a(int param_1,ulong *param_2)

{
  uint *puVar1;
  
  if (8 < param_1) {
    puVar1 = FUN_15d0_99a2(param_1);
    return puVar1;
  }
  puVar1 = FUN_15d0_9ad2(param_1,(ulong *)param_2,(int)((ulong)param_2 >> 0x10));
  return puVar1;
}


