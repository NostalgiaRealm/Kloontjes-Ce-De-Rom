
/* ==== FUN_1002f3f0 @ 1002f3f0 ==== 
 * signature: int __cdecl FUN_1002f3f0(int param_1)
 * body: 1002f3f0-1002f433
 */

int __cdecl FUN_1002f3f0(int param_1)

{
  if (DAT_100426d0 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_1002fd20(0x15);
  }
  return param_1;
}


