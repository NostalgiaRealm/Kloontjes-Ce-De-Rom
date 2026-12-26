
/* ==== FUN_10011b00 @ 10011b00 ==== 
 * signature: undefined __stdcall FUN_10011b00(char * param_1, char * param_2, undefined4 * param_3)
 * body: 10011b00-10011bc5
 */

void FUN_10011b00(char *param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char local_8 [4];
  undefined2 local_4;
  char local_2;
  undefined1 local_1;
  
  *param_3 = 0;
  uVar3 = 0xffffffff;
  pcVar6 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar2 = (int)(~uVar3 * 2 + -2) / 3;
  local_1 = 0;
  *param_2 = '\0';
  local_8[0] = DAT_10043230;
  local_8[1] = '\0';
  local_8[2] = '\0';
  if (0 < iVar2) {
    uVar3 = iVar2 + 1U >> 1;
    do {
      local_4 = *(undefined2 *)param_1;
      local_2 = param_1[2];
      pcVar6 = local_8;
      iVar2 = _atoi((char *)&local_4);
      FUN_10011bd0(iVar2,pcVar6);
      uVar4 = 0xffffffff;
      pcVar6 = local_8;
      do {
        pcVar8 = pcVar6;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      iVar2 = -1;
      pcVar6 = param_2;
      do {
        pcVar7 = pcVar6;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      param_1 = param_1 + 3;
      pcVar6 = pcVar8 + -uVar4;
      pcVar8 = pcVar7 + -1;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar8 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar8 = pcVar8 + 1;
      }
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}


