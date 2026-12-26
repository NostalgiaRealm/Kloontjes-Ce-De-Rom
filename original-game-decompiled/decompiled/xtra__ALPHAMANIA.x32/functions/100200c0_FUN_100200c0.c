
/* ==== FUN_100200c0 @ 100200c0 ==== 
 * signature: char * __thiscall FUN_100200c0(void * this, char * param_1, uint param_2, int * param_3)
 * body: 100200c0-10020136
 */

char * __thiscall FUN_100200c0(void *this,char *param_1,uint param_2,int *param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = 0xffffffff;
  *param_3 = 0;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)FUN_1001fcf0(this,~uVar3,param_3);
  if (*param_3 != 0) {
    return (char *)0x0;
  }
  *pcVar2 = '\0';
  for (uVar3 = 1 << ((char)~uVar3 - 2U & 0x1f); 0 < (int)uVar3; uVar3 = (int)uVar3 >> 1) {
    if ((uVar3 & param_2) != 0) {
      _strncat(pcVar2,param_1,1);
    }
    param_1 = param_1 + 1;
  }
  return pcVar2;
}


