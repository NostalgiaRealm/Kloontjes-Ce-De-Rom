
/* ==== FUN_004a1dea @ 004a1dea ==== 
 * signature: undefined __stdcall FUN_004a1dea(int param_1)
 * body: 004a1dea-004a1e7e
 */

void FUN_004a1dea(int param_1)

{
  if ((param_1 == 2) || (param_1 == 8)) {
    if ((DAT_005299b0 != '\0') &&
       ((DAT_005299bc == '\0' && (*(char *)(DAT_0052e60a + 0x5f31) != '\0')))) {
      FUN_004a1dae();
    }
    if (param_1 == 2) {
      DAT_005299b4 = '\x01';
    }
    if (param_1 == 8) {
      DAT_005299b8 = '\x01';
    }
  }
  else {
    if (param_1 == 3) {
      DAT_005299b4 = '\0';
    }
    if (param_1 == 9) {
      DAT_005299b8 = '\0';
    }
    if ((((DAT_005299b4 == '\0') && (DAT_005299b8 == '\0')) && (DAT_005299b0 == '\0')) &&
       (*(char *)(DAT_0052e60a + 0x5f31) != '\0')) {
      FUN_004a1d2c();
    }
  }
  return;
}


