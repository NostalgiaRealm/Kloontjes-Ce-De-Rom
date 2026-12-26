
/* ==== FUN_15d0_f9da @ 15d0:f9da ==== 
 * signature: undefined __stdcall16far FUN_15d0_f9da(undefined4 * param_1, long * param_2, undefined2 param_3)
 * body: 15d0:f9da-15d0:fa04
 */

void __stdcall16far FUN_15d0_f9da(undefined4 *param_1,long *param_2,undefined2 param_3)

{
  uint *puVar1;
  
  puVar1 = FUN_1068_05e8(1,0x16);
  *(uint **)param_2 = (uint *)puVar1;
  *(undefined2 *)((int)param_2 + 2) = (int)((ulong)puVar1 >> 0x10);
  FUN_15d0_f94c(param_1,param_2,param_3);
  return;
}


