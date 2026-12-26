
/* ==== FUN_10011bd0 @ 10011bd0 ==== 
 * signature: undefined __stdcall FUN_10011bd0(int param_1, char * param_2)
 * body: 10011bd0-10011c07
 */

void FUN_10011bd0(int param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = FUN_10011c10(param_1 / 0x23);
  *param_2 = cVar1;
  cVar1 = FUN_10011c10(param_1 % 0x23);
  param_2[1] = cVar1;
  param_2[2] = '\0';
  return;
}


