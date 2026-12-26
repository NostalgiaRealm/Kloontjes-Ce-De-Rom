
/* ==== FUN_10008160 @ 10008160 ==== 
 * signature: int __cdecl FUN_10008160(int param_1)
 * body: 10008160-100081a3
 */

int __cdecl FUN_10008160(int param_1)

{
  if (DAT_10014388 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_10008610(0x15);
  }
  return param_1;
}


