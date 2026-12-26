
/* ==== FUN_00457ea8 @ 00457ea8 ==== 
 * signature: undefined __stdcall FUN_00457ea8(int param_1)
 * body: 00457ea8-00457ee0
 */

void FUN_00457ea8(int param_1)

{
  short sVar1;
  
  sVar1 = DAT_005280ac;
  if (param_1 == 0) {
    DAT_005280ac = DAT_005280ac + -1;
    if (DAT_005280ac == 0) {
      ReleaseCapture();
    }
  }
  else {
    DAT_005280ac = DAT_005280ac + 1;
    if (sVar1 == 0) {
      SetCapture(DAT_005371b4);
    }
  }
  return;
}


