
/* ==== FUN_100130e0 @ 100130e0 ==== 
 * signature: wint_t __cdecl FUN_100130e0(wint_t param_1)
 * body: 100130e0-10013154
 */

wint_t __cdecl FUN_100130e0(wint_t param_1)

{
  bool bVar1;
  
  if (DAT_1001b330 == 0) {
    if ((0x60 < param_1) && (param_1 < 0x7b)) {
      return param_1 - 0x20;
    }
  }
  else {
    bVar1 = DAT_1001e484 == 0;
    if (bVar1) {
      DAT_1001e494 = DAT_1001e494 + 1;
    }
    else {
      __lock(0x13);
    }
    param_1 = FID_conflict__towupper(param_1);
    if (!bVar1) {
      FUN_1000de80(0x13);
      return param_1;
    }
    DAT_1001e494 = DAT_1001e494 + -1;
  }
  return param_1;
}


