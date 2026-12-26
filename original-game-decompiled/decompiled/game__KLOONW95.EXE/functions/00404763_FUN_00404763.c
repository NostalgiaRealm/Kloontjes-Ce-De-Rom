
/* ==== FUN_00404763 @ 00404763 ==== 
 * signature: undefined __stdcall FUN_00404763(int * param_1)
 * body: 00404763-004047ee
 */

void FUN_00404763(int *param_1)

{
  short sVar1;
  
  if (param_1[3] == 0) {
    return;
  }
  sVar1 = (short)param_1[6];
  if (sVar1 < 10) {
    if (sVar1 == 9) {
LAB_004047b6:
      FUN_004045cf(param_1);
      return;
    }
    if ((-1 < sVar1) && (sVar1 < 2)) {
      FUN_00404069(param_1);
      return;
    }
  }
  else {
    if (sVar1 == 0xb) goto LAB_004047b6;
    if (sVar1 == 0xc) {
      FUN_004043af(param_1);
      return;
    }
    if (sVar1 == 0xf) {
      FUN_004043f4(param_1);
      return;
    }
    if (sVar1 == 0x10) {
      FUN_00404544(param_1);
      return;
    }
    if (sVar1 == 0x11) {
      FUN_004046b4(param_1);
      return;
    }
    if (sVar1 == 0x31) {
      FUN_004046f7(param_1);
      return;
    }
    if (sVar1 == 0x32) {
      FUN_0040473e((int)param_1);
      return;
    }
  }
  FUN_00406513(param_1);
  return;
}


