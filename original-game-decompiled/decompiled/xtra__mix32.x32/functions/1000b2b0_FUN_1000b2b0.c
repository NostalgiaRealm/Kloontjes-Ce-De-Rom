
/* ==== FUN_1000b2b0 @ 1000b2b0 ==== 
 * signature: undefined4 __stdcall FUN_1000b2b0(char * param_1, int param_2, char * param_3)
 * body: 1000b2b0-1000b309
 */

undefined4 FUN_1000b2b0(char *param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  *param_3 = '\0';
  pcVar3 = param_1 + (~uVar2 - 1);
  while( true ) {
    if (pcVar3 < param_1) {
      return 0;
    }
    if (*pcVar3 == '.') break;
    pcVar3 = pcVar3 + -1;
  }
  while ((pcVar3 <= param_1 + (~uVar2 - 1) && (param_2 = param_2 + -1, 0 < param_2))) {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    *param_3 = cVar1;
    param_3 = param_3 + 1;
  }
  *param_3 = '\0';
  return 0;
}


