
/* ==== FUN_00464cb9 @ 00464cb9 ==== 
 * signature: char * __stdcall FUN_00464cb9(undefined * param_1, char * param_2)
 * body: 00464cb9-00464d63
 */

char * FUN_00464cb9(undefined *param_1,char *param_2)

{
  byte *pbVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = param_2;
  pbVar1 = (byte *)FUN_00459c15(param_1);
  FUN_004b8a1f(pbVar1,pcVar4);
  sVar2 = _strlen(param_2);
  pcVar4 = param_2 + sVar2 + 1;
  pcVar3 = pcVar4;
  pbVar1 = (byte *)FUN_00459c2d(param_1);
  FUN_004b8a1f(pbVar1,pcVar3);
  sVar2 = _strlen(pcVar4);
  pcVar4 = pcVar4 + sVar2 + 1;
  if (param_1 != (undefined *)0x1) {
    pcVar3 = pcVar4;
    pbVar1 = (byte *)FUN_00459c15((undefined *)0x1);
    FUN_004b8a1f(pbVar1,pcVar3);
    sVar2 = _strlen(pcVar4);
    pcVar4 = pcVar4 + sVar2 + 1;
    pcVar3 = pcVar4;
    pbVar1 = (byte *)FUN_00459c2d((undefined *)0x1);
    FUN_004b8a1f(pbVar1,pcVar3);
    sVar2 = _strlen(pcVar4);
    pcVar4 = pcVar4 + sVar2 + 1;
  }
  *pcVar4 = '\0';
  pcVar3 = _strchr(param_2,0);
  pcVar4 = (char *)0x0;
  if ((pcVar3 != (char *)0x0) &&
     (pcVar4 = _strchr(pcVar3 + 1,0), pcVar3 = pcVar4, pcVar4 != (char *)0x0)) {
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + -1;
    } while (pcVar4[-1] != '.');
  }
  return pcVar4;
}


