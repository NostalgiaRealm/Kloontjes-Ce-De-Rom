
/* ==== FUN_15c8_e876 @ 15c8:e876 ==== 
 * signature: undefined __stdcall16far FUN_15c8_e876(long param_1, int param_2, undefined2 param_3)
 * body: 15c8:e876-15c8:e8d2
 */

void __stdcall16far FUN_15c8_e876(long param_1,int param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined2 in_DX;
  
  puVar1 = (undefined4 *)FUN_15d0_00b6(param_1,param_2,param_3);
  *puVar1 = 0x6a756e6b;
  puVar1[3] = 4;
  puVar1[4] = *(undefined4 *)((int)*(undefined4 *)(param_2 + 0x16) + 0xc);
  *(long *)((int)*(undefined4 *)(param_2 + 0x16) + 0xc) = param_1;
  return;
}


