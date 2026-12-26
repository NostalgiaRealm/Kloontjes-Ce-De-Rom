
/* ==== FUN_1000f660 @ 1000f660 ==== 
 * signature: undefined __cdecl FUN_1000f660(char * param_1, int param_2, char * param_3)
 * body: 1000f660-1000f6bd
 */

void __cdecl FUN_1000f660(char *param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = param_3 + param_2;
  if (param_3 != (char *)0x0) {
    if (param_1 == (char *)0x0) {
      *param_3 = '\0';
      return;
    }
    uVar2 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = param_1 + ~uVar2;
    if (*pcVar4 != '\0') {
      do {
        if (*pcVar4 == '.') break;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      cVar1 = *pcVar4;
      for (; ((cVar1 != '\0' && (*pcVar4 != ';')) && (pcVar3 != param_3)); param_3 = param_3 + 1) {
        *param_3 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
      }
    }
    *param_3 = '\0';
  }
  return;
}


