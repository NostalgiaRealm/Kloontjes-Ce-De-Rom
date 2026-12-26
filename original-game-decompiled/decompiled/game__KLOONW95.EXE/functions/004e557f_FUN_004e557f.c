
/* ==== FUN_004e557f @ 004e557f ==== 
 * signature: undefined __stdcall FUN_004e557f(short param_1, char * param_2)
 * body: 004e557f-004e55ec
 */

void FUN_004e557f(short param_1,char *param_2)

{
  bool bVar1;
  short sVar2;
  
  if (param_1 < 0) {
    param_1 = -param_1;
    *param_2 = '-';
    param_2 = param_2 + 1;
  }
  if (param_1 == 0) {
    *param_2 = '0';
    param_2 = param_2 + 1;
  }
  else {
    sVar2 = 10000;
    bVar1 = false;
    do {
      if ((bVar1) || (sVar2 <= param_1)) {
        *param_2 = (char)((int)param_1 / (int)sVar2) + '0';
        param_2 = param_2 + 1;
        param_1 = param_1 - sVar2 * (short)((int)param_1 / (int)sVar2);
        bVar1 = true;
      }
      sVar2 = sVar2 / 10;
    } while (0 < sVar2);
  }
  *param_2 = '\0';
  return;
}


