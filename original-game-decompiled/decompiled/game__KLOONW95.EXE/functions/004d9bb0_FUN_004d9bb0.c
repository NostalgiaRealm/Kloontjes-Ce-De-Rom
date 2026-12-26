
/* ==== FUN_004d9bb0 @ 004d9bb0 ==== 
 * signature: undefined4 __stdcall FUN_004d9bb0(short param_1)
 * body: 004d9bb0-004d9bd8
 */

undefined4 FUN_004d9bb0(short param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) ||
     ((0xf < param_1 && ((param_1 < 0x20 || ((0x27 < param_1 && (param_1 != 0x2f)))))))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


