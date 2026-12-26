
/* ==== FUN_15f8_a2e6 @ 15f8:a2e6 ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_a2e6(undefined4 * param_1, undefined2 param_2)
 * body: 15f8:a2e6-15f8:a318;15f8:a31a-15f8:a320
 */

undefined2 __stdcall16far FUN_15f8_a2e6(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  int in_DX;
  
  uVar1 = FUN_1010_01b6(*param_1);
  if (in_DX != 0 || uVar1 != 0) {
    iVar2 = FUN_1040_058e(8,*param_1);
    uVar1 = 0;
    if (iVar2 != 0) {
      return CONCAT11((char)((uint)iVar2 >> 8),1);
    }
  }
  return uVar1 & 0xff00;
}


