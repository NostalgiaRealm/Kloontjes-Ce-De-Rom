
/* ==== FUN_1370_104c @ 1370:104c ==== 
 * signature: undefined __stdcall16far FUN_1370_104c(char * param_1, undefined2 param_2, char * param_3, undefined2 param_4, char * param_5)
 * body: 1370:104c-1370:1092;1370:1094-1370:10c8;1370:10ca-1370:1142;1370:1144-1370:118e;1370:1190-1370:12d5
 */

void __stdcall16far
FUN_1370_104c(char *param_1,undefined2 param_2,char *param_3,undefined2 param_4,char *param_5)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined2 uVar7;
  int local_10;
  int local_e;
  char *local_c;
  uint local_4;
  
  local_4 = (uint)(byte)param_3[4];
  local_e = local_4 + *(int *)(param_3 + 2);
  pcVar4 = param_3 + 5;
  cVar2 = *param_3;
  if (cVar2 != '\0') {
    *param_1 = '-';
  }
  uVar3 = (uint)(cVar2 != '\0');
  if (*pcVar4 == 'I') {
    param_1[uVar3] = 'I';
    param_1[uVar3 + 1] = 'N';
    param_1[uVar3 + 2] = 'F';
  }
  else {
    if (*pcVar4 != 'N') {
      if ((param_5 != (char *)0x0) && (*param_5 == '\0')) {
        param_1[uVar3] = *pcVar4;
        iVar5 = uVar3 + 1;
        if (1 < local_4) {
          param_1[iVar5] = '.';
          iVar5 = uVar3 + 2;
          pcVar4 = param_3 + 6;
          while (local_4 = local_4 - 1, 0 < (int)local_4) {
            param_1[iVar5] = *pcVar4;
            iVar5 = iVar5 + 1;
            pcVar4 = pcVar4 + 1;
          }
        }
        param_1[iVar5] = 'e';
        if (-1 < local_e + -1) {
          iVar5 = iVar5 + 1;
          param_1[iVar5] = '+';
        }
        FUN_1370_0f6e((char *)CONCAT22(param_2,param_1 + iVar5 + 1),local_e + -1);
        return;
      }
      if (local_e < 1) {
        param_1[uVar3] = '0';
        param_1[uVar3 + 1] = '.';
        iVar5 = uVar3 + 2;
        while (local_e = local_e + 1, local_e < 1) {
          param_1[iVar5] = '0';
          iVar5 = iVar5 + 1;
        }
        while (local_4 = local_4 - 1, local_10 = uVar3 + 2, -1 < (int)local_4) {
          param_1[iVar5] = *pcVar4;
          iVar5 = iVar5 + 1;
          pcVar4 = pcVar4 + 1;
        }
      }
      else {
        local_c = pcVar4;
        if (local_4 != 0) {
          do {
            local_c = pcVar4;
            if (local_e < 1) break;
            local_c = pcVar4 + 1;
            param_1[uVar3] = *pcVar4;
            uVar3 = uVar3 + 1;
            local_e = local_e + -1;
            local_4 = local_4 - 1;
            pcVar4 = local_c;
          } while (0 < (int)local_4);
        }
        if ((int)local_4 < 1) {
          while (local_e = local_e + -1, -1 < local_e) {
            pcVar4 = param_1 + uVar3;
            uVar3 = uVar3 + 1;
            *pcVar4 = '0';
          }
          param_1[uVar3] = '.';
          iVar5 = uVar3 + 1;
          local_10 = iVar5;
        }
        else {
          param_1[uVar3] = '.';
          iVar5 = uVar3 + 1;
          while (local_4 = local_4 - 1, local_10 = uVar3 + 1, -1 < (int)local_4) {
            param_1[iVar5] = *local_c;
            iVar5 = iVar5 + 1;
            local_c = local_c + 1;
          }
        }
      }
      if (param_5 == (char *)0x0) {
        cVar2 = param_1[iVar5 + -1];
        while (cVar2 == '0') {
          cVar2 = param_1[iVar5 + -2];
          iVar5 = iVar5 + -1;
        }
        if (param_1[iVar5 + -1] == '.') {
          iVar5 = iVar5 + -1;
        }
      }
      else {
        uVar7 = (undefined2)((ulong)param_5 >> 0x10);
        pcVar4 = (char *)param_5;
        local_4 = *(int *)(pcVar4 + 2) + local_10;
        if (0x16 < (int)local_4) {
          local_4 = 0x16;
        }
        if (iVar5 < (int)local_4) {
          local_4 = local_4 - iVar5;
          pcVar6 = param_1 + iVar5;
          for (uVar3 = local_4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
            pcVar1 = pcVar6;
            pcVar6 = pcVar6 + 2;
            pcVar1[0] = '0';
            pcVar1[1] = '0';
          }
          if ((local_4 & 1) != 0) {
            *pcVar6 = '0';
          }
          iVar5 = iVar5 + local_4;
        }
        if (*(int *)(pcVar4 + 2) < iVar5 - local_10) {
          iVar5 = *(int *)(pcVar4 + 2) + local_10;
          cVar2 = FUN_1370_0fe2(iVar5 + 1,param_1,param_2);
          if (cVar2 != '\0') {
            iVar5 = iVar5 + 1;
          }
        }
      }
      param_1[iVar5] = '\0';
      return;
    }
    param_1[uVar3] = 'N';
    param_1[uVar3 + 1] = 'A';
    param_1[uVar3 + 2] = 'N';
  }
  param_1[uVar3 + 3] = '\0';
  return;
}


