
/* ==== FUN_15c8_e4b8 @ 15c8:e4b8 ==== 
 * signature: undefined __stdcall16far FUN_15c8_e4b8(long param_1, int param_2, undefined2 param_3)
 * body: 15c8:e4b8-15c8:e50a
 */

void __stdcall16far FUN_15c8_e4b8(long param_1,int param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined2 in_DX;
  
  puVar1 = (undefined4 *)FUN_15d0_00b6(param_1,param_2,param_3);
  FUN_15c8_e482(puVar1,in_DX);
  if (2 < param_1) {
    puVar1[4] = *(undefined4 *)((int)*(undefined4 *)(param_2 + 0x16) + 0x14);
    *(long *)((int)*(undefined4 *)(param_2 + 0x16) + 0x14) = param_1;
  }
  return;
}


