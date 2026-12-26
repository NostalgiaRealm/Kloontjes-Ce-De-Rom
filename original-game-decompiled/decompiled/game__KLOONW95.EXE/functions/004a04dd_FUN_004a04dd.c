
/* ==== FUN_004a04dd @ 004a04dd ==== 
 * signature: undefined __stdcall FUN_004a04dd(char * param_1, char * param_2)
 * body: 004a04dd-004a0510
 */

void FUN_004a04dd(char *param_1,char *param_2)

{
  short sVar1;
  
  if (DAT_0053677e != 0) {
    sVar1 = DAT_0053677e * 3;
    do {
      *param_1 = *param_2 + *param_1;
      sVar1 = sVar1 + -1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    } while (sVar1 != 0);
  }
  return;
}


