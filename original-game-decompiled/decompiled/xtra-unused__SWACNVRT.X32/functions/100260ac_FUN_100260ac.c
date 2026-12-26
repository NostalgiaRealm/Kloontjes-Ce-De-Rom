
/* ==== FUN_100260ac @ 100260ac ==== 
 * signature: char * __cdecl FUN_100260ac(undefined4 param_1, char * param_2, uint param_3)
 * body: 100260ac-100261a4
 */

char * __cdecl FUN_100260ac(undefined4 param_1,char *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  piVar2 = DAT_100354c4;
  if (DAT_1008d154 == '\0') {
    piVar2 = (int *)FUN_10028a3b();
    FUN_1002899e(param_2 + (*piVar2 == 0x2d),piVar2[1] + param_3,(int)piVar2);
  }
  else if (DAT_1008d158 == param_3) {
    iVar1 = DAT_1008d158 + (*DAT_100354c4 == 0x2d);
    param_2[iVar1] = '0';
    (param_2 + iVar1)[1] = '\0';
  }
  pcVar5 = param_2;
  if (*piVar2 == 0x2d) {
    pcVar5 = param_2 + 1;
    *param_2 = '-';
  }
  if (piVar2[1] < 1) {
    FUN_10026345(pcVar5,1);
    *pcVar5 = '0';
    pcVar5 = pcVar5 + 1;
  }
  else {
    pcVar5 = pcVar5 + piVar2[1];
  }
  if (0 < (int)param_3) {
    FUN_10026345(pcVar5,1);
    *pcVar5 = *PTR_DAT_1008d7c0;
    iVar1 = piVar2[1];
    if (iVar1 < 0) {
      if (DAT_1008d154 == '\0') {
        uVar4 = -iVar1;
        if ((int)param_3 <= -iVar1) {
          uVar4 = param_3;
        }
      }
      else {
        uVar4 = -iVar1;
      }
      FUN_10026345(pcVar5 + 1,uVar4);
      uVar3 = uVar4 >> 2;
      pcVar5 = pcVar5 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar5,"0000",4);
        pcVar5 = pcVar5 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar5 = '0';
        pcVar5 = pcVar5 + 1;
      }
    }
  }
  return param_2;
}


