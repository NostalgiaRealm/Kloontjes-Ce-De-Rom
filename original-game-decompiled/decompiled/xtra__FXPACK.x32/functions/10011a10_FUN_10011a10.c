
/* ==== FUN_10011a10 @ 10011a10 ==== 
 * signature: undefined __stdcall FUN_10011a10(char * param_1, char * param_2, undefined4 * param_3)
 * body: 10011a10-10011a7a
 */

void FUN_10011a10(char *param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  *param_3 = 0;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  *param_2 = '\0';
  _strncat(param_2,&DAT_1004322c,1);
  _strncat(param_2,param_1,2);
  _strncat(param_2,&DAT_10043228,3);
  _strncat(param_2,param_1 + 2,~uVar2 - 3);
  return;
}


