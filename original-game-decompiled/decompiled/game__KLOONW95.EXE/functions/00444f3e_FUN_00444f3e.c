
/* ==== FUN_00444f3e @ 00444f3e ==== 
 * signature: undefined4 __stdcall FUN_00444f3e(int param_1, undefined4 * param_2)
 * body: 00444f3e-00444f64
 */

undefined4 FUN_00444f3e(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 < 1) || (0xe < param_1)) {
    uVar1 = 0x800407d8;
  }
  else {
    *param_2 = *(undefined4 *)(&DAT_00527f0c + param_1 * 4);
  }
  return uVar1;
}


