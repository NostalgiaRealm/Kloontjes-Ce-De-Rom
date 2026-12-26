
/* ==== FUN_15c8_e58e @ 15c8:e58e ==== 
 * signature: undefined __stdcall16far FUN_15c8_e58e(undefined4 param_1, long param_2, undefined4 param_3)
 * body: 15c8:e58e-15c8:e5ae
 */

void __stdcall16far FUN_15c8_e58e(undefined4 param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 in_DX;
  
  iVar1 = FUN_15d0_00b6(param_2,(int)param_3,(int)((ulong)param_3 >> 0x10));
  *(undefined4 *)(iVar1 + 0x10) = param_1;
  return;
}


