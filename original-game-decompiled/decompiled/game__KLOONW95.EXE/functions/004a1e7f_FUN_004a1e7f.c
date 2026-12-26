
/* ==== FUN_004a1e7f @ 004a1e7f ==== 
 * signature: undefined __stdcall FUN_004a1e7f(int param_1)
 * body: 004a1e7f-004a1ec1
 */

void FUN_004a1e7f(int param_1)

{
  switch(param_1) {
  case 0:
    FUN_004a1d2c();
    break;
  case 2:
  case 3:
  case 8:
  case 9:
    FUN_004a1dea(param_1);
    break;
  case 4:
    if (DAT_005299b0 == '\0') {
      FUN_004a1d2c();
    }
    break;
  case 5:
    if (DAT_005299b4 == '\0') {
      return;
    }
  case 1:
    FUN_004a1dae();
  }
  return;
}


