
/* ==== FUN_15c8_e44c @ 15c8:e44c ==== 
 * signature: undefined __stdcall16far FUN_15c8_e44c(long param_1, undefined4 param_2)
 * body: 15c8:e44c-15c8:e480
 */

void __stdcall16far FUN_15c8_e44c(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 in_DX;
  
  iVar1 = FUN_15d0_00b6(0,(int)param_2,(int)((ulong)param_2 >> 0x10));
  *(long *)(iVar1 + 4) = *(long *)(iVar1 + 4) - ((param_1 + 1U & 0xfffffffe) + 8);
  *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 1;
  return;
}


