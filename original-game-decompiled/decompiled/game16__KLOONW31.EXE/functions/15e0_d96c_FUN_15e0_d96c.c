
/* ==== FUN_15e0_d96c @ 15e0:d96c ==== 
 * signature: char * __stdcall16far FUN_15e0_d96c(int param_1, int param_2, char * param_3, undefined2 param_4)
 * body: 15e0:d96c-15e0:d9da
 */

char * __stdcall16far FUN_15e0_d96c(int param_1,int param_2,char *param_3,undefined2 param_4)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_3;
  if (100 < param_2) {
    pcVar1 = param_3 + 1;
    *param_3 = (char)((param_2 / 100) % 10) + '0';
  }
  *pcVar1 = (char)((param_2 / 10) % 10) + '0';
  pcVar1[1] = (char)(param_2 % 10) + '0';
  pcVar2 = pcVar1 + 2;
  if (param_1 != 0) {
    pcVar2 = pcVar1 + 3;
    pcVar1[2] = (char)param_1;
  }
  return (char *)CONCAT22(param_4,pcVar2);
}


