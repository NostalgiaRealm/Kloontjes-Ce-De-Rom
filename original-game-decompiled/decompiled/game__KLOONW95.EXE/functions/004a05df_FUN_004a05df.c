
/* ==== FUN_004a05df @ 004a05df ==== 
 * signature: undefined __stdcall FUN_004a05df(char * param_1, char * param_2)
 * body: 004a05df-004a0616
 */

void FUN_004a05df(char *param_1,char *param_2)

{
  short sVar1;
  
  if (DAT_0053677e != 0) {
    sVar1 = DAT_0053677e * 3;
    do {
      *param_1 = *param_1 - *param_2;
      sVar1 = sVar1 + -1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    } while (sVar1 != 0);
  }
  return;
}


