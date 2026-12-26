
/* ==== FUN_1210_014e @ 1210:014e ==== 
 * signature: undefined __stdcall16far FUN_1210_014e(undefined4 param_1)
 * body: 1210:014e-1210:0172
 */

void __stdcall16far FUN_1210_014e(undefined4 param_1)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(param_1);
  if (in_DX != 0 || iVar1 != 0) {
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x110;
  }
  return;
}


