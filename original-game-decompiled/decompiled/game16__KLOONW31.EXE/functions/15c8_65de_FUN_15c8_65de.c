
/* ==== FUN_15c8_65de @ 15c8:65de ==== 
 * signature: undefined __stdcall16far FUN_15c8_65de(int param_1, undefined2 param_2)
 * body: 15c8:65de-15c8:665a
 */

void __stdcall16far FUN_15c8_65de(int param_1,undefined2 param_2)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = *(long *)(param_1 + 0x16) == 0;
  if (bVar2) {
    *(undefined4 *)*(undefined2 *)(param_1 + 10) = 0x52544530;
  }
  uVar1 = (uint)bVar2;
  *(undefined4 *)((int)*(undefined4 *)(param_1 + 10) + uVar1 * 4) = 0x52544531;
  *(undefined4 *)((int)*(undefined4 *)(param_1 + 10) + (uVar1 + 1) * 4) = 0x52544532;
  *(undefined4 *)((uVar1 + 2) * 4 + (int)*(undefined4 *)(param_1 + 10)) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  return;
}


