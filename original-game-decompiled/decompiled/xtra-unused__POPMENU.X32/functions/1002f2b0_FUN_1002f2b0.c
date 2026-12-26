
/* ==== FUN_1002f2b0 @ 1002f2b0 ==== 
 * signature: int __cdecl FUN_1002f2b0(int param_1)
 * body: 1002f2b0-1002f2f3
 */

int __cdecl FUN_1002f2b0(int param_1)

{
  if (DAT_100426d0 == 0) {
    if ((0x60 < param_1) && (param_1 < 0x7b)) {
      return param_1 + -0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict___toupper_lk(param_1);
    FUN_1002fd20(0x15);
  }
  return param_1;
}


