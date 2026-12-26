
/* ==== FUN_004b60e0 @ 004b60e0 ==== 
 * signature: undefined4 __stdcall FUN_004b60e0(short param_1)
 * body: 004b60e0-004b6102
 */

undefined4 FUN_004b60e0(short param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (0x1f < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_00536a0a + param_1 * 0xe);
  }
  return uVar1;
}


