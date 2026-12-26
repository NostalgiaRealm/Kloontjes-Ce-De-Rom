
/* ==== FUN_1000e1d0 @ 1000e1d0 ==== 
 * signature: wint_t __cdecl FUN_1000e1d0(wint_t param_1)
 * body: 1000e1d0-1000e244
 */

wint_t __cdecl FUN_1000e1d0(wint_t param_1)

{
  bool bVar1;
  
  if (DAT_10016050 == 0) {
    if ((0x60 < param_1) && (param_1 < 0x7b)) {
      return param_1 - 0x20;
    }
  }
  else {
    bVar1 = DAT_10019204 == 0;
    if (bVar1) {
      DAT_10019214 = DAT_10019214 + 1;
    }
    else {
      __lock(0x13);
    }
    param_1 = FID_conflict__towupper(param_1);
    if (!bVar1) {
      FUN_10008440(0x13);
      return param_1;
    }
    DAT_10019214 = DAT_10019214 + -1;
  }
  return param_1;
}


