
/* ==== FUN_10007330 @ 10007330 ==== 
 * signature: char * __cdecl FUN_10007330(char * param_1)
 * body: 10007330-1000736f
 */

char * __cdecl FUN_10007330(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = 0xffffffff;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = param_1 + (~uVar3 - 2);
  if (*pcVar2 == '\\') {
    pcVar2 = pcVar2 + -1;
  }
  cVar1 = *pcVar2;
  if (cVar1 == ':') {
    return pcVar2 + 2;
  }
  while ((cVar1 != '\\' && (param_1 < pcVar2))) {
    pcVar2 = pcVar2 + -1;
    cVar1 = *pcVar2;
  }
  pcVar2 = pcVar2 + 1;
  if (pcVar2 < param_1) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


