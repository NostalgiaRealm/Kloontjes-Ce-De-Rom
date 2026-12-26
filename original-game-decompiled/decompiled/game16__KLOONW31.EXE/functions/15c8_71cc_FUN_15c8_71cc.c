
/* ==== FUN_15c8_71cc @ 15c8:71cc ==== 
 * signature: undefined __stdcall16far FUN_15c8_71cc(undefined2 param_1, undefined2 param_2, long param_3)
 * body: 15c8:71cc-15c8:7205
 */

void __stdcall16far FUN_15c8_71cc(undefined2 param_1,undefined2 param_2,long param_3)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(param_3);
  if (in_DX != 0 || iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x22) = param_1;
    FUN_1220_0596(9,param_3);
    FUN_15d0_8fba((uint)param_3,(int)((ulong)param_3 >> 0x10));
  }
  return;
}


