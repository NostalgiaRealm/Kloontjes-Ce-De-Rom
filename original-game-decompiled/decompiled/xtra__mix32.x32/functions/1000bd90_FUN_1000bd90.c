
/* ==== FUN_1000bd90 @ 1000bd90 ==== 
 * signature: char * __stdcall FUN_1000bd90(char * param_1)
 * body: 1000bd90-1000bdd3
 */

char * FUN_1000bd90(char *param_1)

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
  while ((cVar1 != '\\' && (param_1 <= pcVar2))) {
    pcVar2 = pcVar2 + -1;
    cVar1 = *pcVar2;
  }
  pcVar2 = pcVar2 + 1;
  if (pcVar2 < param_1) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


