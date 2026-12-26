
/* ==== FUN_004642b8 @ 004642b8 ==== 
 * signature: char * __stdcall FUN_004642b8(char * param_1, short param_2, short param_3)
 * body: 004642b8-00464322
 */

char * FUN_004642b8(char *param_1,short param_2,short param_3)

{
  char *pcVar1;
  
  if (100 < param_2) {
    *param_1 = (char)((param_2 / 100) % 10) + '0';
    param_1 = param_1 + 1;
  }
  *param_1 = (char)((param_2 / 10) % 10) + '0';
  param_1[1] = (char)(param_2 % 10) + '0';
  pcVar1 = param_1 + 2;
  if (param_3 != 0) {
    *pcVar1 = (char)param_3;
    pcVar1 = param_1 + 3;
  }
  return pcVar1;
}


