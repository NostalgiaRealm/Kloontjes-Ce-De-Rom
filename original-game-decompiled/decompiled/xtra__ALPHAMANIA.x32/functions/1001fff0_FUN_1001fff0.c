
/* ==== FUN_1001fff0 @ 1001fff0 ==== 
 * signature: char * __thiscall FUN_1001fff0(void * this, char * param_1, int * param_2)
 * body: 1001fff0-100200b0
 */

char * __thiscall FUN_1001fff0(void *this,char *param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  LPSTR _Source;
  uint uVar3;
  
  uVar3 = 0xffffffff;
  *param_2 = 0;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)FUN_1001fcf0(this,~uVar3 + 4,param_2);
  if (*param_2 != 0) {
    return (char *)0x0;
  }
  *pcVar2 = '\0';
  _Source = FUN_1001f660(this,3,param_2);
  if (*param_2 != 0) {
    return (char *)0x0;
  }
  _strncat(pcVar2,_Source,1);
  FUN_1001fd20(this,_Source);
  _strncat(pcVar2,param_1,2);
  _strncat(pcVar2,&DAT_100356b0,3);
  _strncat(pcVar2,param_1 + 2,~uVar3 - 3);
  return pcVar2;
}


