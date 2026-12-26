
/* ==== FUN_10015caf @ 10015caf ==== 
 * signature: undefined __cdecl FUN_10015caf(char * param_1)
 * body: 10015caf-10015d0d
 */

void __cdecl FUN_10015caf(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (*param_1 != '\0') {
    do {
      if (*param_1 == *PTR_DAT_100355d4) break;
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (*pcVar2 != 'e')) && (*pcVar2 != 'E'))) {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
    pcVar3 = pcVar2 + -1;
    cVar1 = *pcVar3;
    while (cVar1 == '0') {
      pcVar3 = pcVar3 + -1;
      cVar1 = *pcVar3;
    }
    if (*PTR_DAT_100355d4 == *pcVar3) {
      pcVar3 = pcVar3 + -1;
    }
    do {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}


