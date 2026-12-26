
/* ==== FUN_0048718e @ 0048718e ==== 
 * signature: undefined4 __stdcall FUN_0048718e(uint * param_1, short param_2)
 * body: 0048718e-004871bd
 */

undefined4 FUN_0048718e(uint *param_1,short param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_005038de(param_1);
  uVar2 = FUN_004f3553((char *)(uVar1 + 8),(undefined4 *)(uVar1 + 0x40),param_2);
  FUN_00503904(param_1);
  return uVar2;
}


