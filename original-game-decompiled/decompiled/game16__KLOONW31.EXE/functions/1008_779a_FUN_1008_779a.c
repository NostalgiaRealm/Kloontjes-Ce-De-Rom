
/* ==== FUN_1008_779a @ 1008:779a ==== 
 * signature: undefined __stdcall16far FUN_1008_779a(uint * param_1, uint param_2, uint param_3)
 * body: 1008:779a-1008:77b9
 */

void __stdcall16far FUN_1008_779a(uint *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1008_0264(*param_1,param_1[1],param_2,param_3);
  param_1[1] = (uint)((ulong)uVar1 >> 0x10);
  *param_1 = (uint)uVar1;
  return;
}


