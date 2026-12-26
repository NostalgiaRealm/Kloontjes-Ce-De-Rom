
/* ==== FUN_15f8_fc7e @ 15f8:fc7e ==== 
 * signature: undefined __stdcall16far FUN_15f8_fc7e(int param_1, undefined2 param_2, undefined4 param_3)
 * body: 15f8:fc7e-15f8:fcbd
 */

void __stdcall16far FUN_15f8_fc7e(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined2 in_DX;
  
  if (*(char *)(param_1 + 0x13) == '\0') {
    puVar2 = (undefined4 *)FUN_1018_03bc();
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar2 + 0x16);
    **(undefined4 **)*(undefined4 *)((int)uVar1 + 0x2a) = param_3;
    *(undefined1 *)(param_1 + 0xc) = 1;
  }
  return;
}


