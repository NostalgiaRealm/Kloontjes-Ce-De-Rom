
/* ==== FUN_1001bbc0 @ 1001bbc0 ==== 
 * signature: undefined __stdcall FUN_1001bbc0(int param_1, char * param_2)
 * body: 1001bbc0-1001bbf7
 */

void FUN_1001bbc0(int param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = FUN_1001bc00(param_1 / 0x23);
  *param_2 = cVar1;
  cVar1 = FUN_1001bc00(param_1 % 0x23);
  param_2[1] = cVar1;
  param_2[2] = '\0';
  return;
}


