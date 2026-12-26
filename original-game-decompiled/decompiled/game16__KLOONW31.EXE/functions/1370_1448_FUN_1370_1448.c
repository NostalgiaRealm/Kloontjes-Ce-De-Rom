
/* ==== FUN_1370_1448 @ 1370:1448 ==== 
 * signature: undefined __stdcall16far FUN_1370_1448(char * param_1, undefined4 param_2, undefined4 param_3, char * param_4)
 * body: 1370:1448-1370:1578;1370:157a-1370:1612;1370:1614-1370:1620;1370:1622-1370:1626;1370:1628-1370:163c;1370:163e-1370:16e2;1370:16e4-1370:177b
 */

void __stdcall16far FUN_1370_1448(char *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 unaff_SS;
  char local_2e [2];
  int local_2c;
  byte local_2a;
  char local_29 [23];
  undefined4 local_12;
  int local_e;
  undefined4 local_c;
  char *local_8;
  undefined2 uVar4;
  
  local_12 = param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar3 = (char *)CONCAT22(uVar4,(char *)param_1 + 1);
  local_c = pcVar3;
  if ((double)CONCAT44(param_3,param_2) < 0.0) {
    local_c = (char *)CONCAT22(uVar4,(char *)param_1 + 2);
    *pcVar3 = '-';
  }
  if (*param_4 == '\x01') {
    if (((double)CONCAT44(param_3,param_2) < *(double *)0x1f24) &&
       (*(double *)0x1f2c < (double)CONCAT44(param_3,param_2))) {
      param_2 = *(undefined4 *)&DAT_1628_1eb8;
      param_3 = *(undefined4 *)&DAT_1628_1ebc;
    }
    if ((double)CONCAT44(param_3,param_2) < *(double *)0x1f34) goto LAB_1370_14c7;
  }
  pcVar8 = (char *)param_4;
  FUN_1370_0b3c(0xb,(char *)CONCAT22(unaff_SS,local_2e),&param_2,unaff_SS,0);
  local_8 = local_29;
  local_8[local_2a] = '\0';
  local_e = (uint)local_2a + local_2c;
  iVar2 = local_e + *(int *)(pcVar8 + 2);
  if (iVar2 == local_e) {
    iVar2 = iVar2 + 1;
  }
  if ((*pcVar8 == '\x01') && (0x15 < iVar2)) {
LAB_1370_14c7:
    *local_12 = '\x01';
    ((char *)local_12)[1] = '?';
    return;
  }
  if (*pcVar8 == '\0') {
    *local_c = local_29[0];
    pcVar9 = local_29 + 1;
    pcVar7 = (char *)local_c + 2;
    ((char *)local_c)[1] = '.';
    iVar2 = *(int *)(pcVar8 + 2);
    local_8 = pcVar9;
    while (iVar2 = iVar2 + -1, 0 < iVar2) {
      if (*pcVar9 == '\0') {
        *pcVar7 = '0';
      }
      else {
        *pcVar7 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      }
      pcVar7 = pcVar7 + 1;
    }
    *pcVar7 = 'e';
    pcVar8 = pcVar7 + 1;
    if (-1 < local_e + -1) {
      pcVar8 = pcVar7 + 2;
      pcVar7[1] = '+';
    }
    FUN_1370_0f6e((char *)CONCAT22(local_c._2_2_,pcVar8),local_e + -1);
    cVar1 = *pcVar8;
    while (local_c._0_2_ = pcVar8, cVar1 != '\0') {
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar8;
    }
  }
  else if (*(int *)(pcVar8 + 2) < 1) {
    local_e = *(int *)(pcVar8 + 2) + local_e;
    if (local_e < 1) {
      if ((local_e != 0) || (local_29[0] < '5')) {
        *local_c = '0';
        local_c._0_2_ = (char *)local_c + 1;
        goto LAB_1370_1768;
      }
      *local_c = '1';
      iVar2 = *(int *)(pcVar8 + 2);
      local_c._0_2_ = (char *)local_c + 1;
    }
    else {
      while (0 < local_e) {
        if (*local_8 == '\0') {
          *(char *)local_c = '0';
        }
        else {
          *(char *)local_c = *local_8;
          local_8 = local_8 + 1;
        }
        local_c._0_2_ = (char *)local_c + 1;
        local_e = local_e + -1;
      }
      iVar2 = *(int *)((char *)param_4 + 2);
    }
    if (iVar2 < 0) {
      uVar5 = -iVar2;
      pcVar8 = (char *)local_c;
      for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        pcVar3 = pcVar8;
        pcVar8 = pcVar8 + 2;
        pcVar3[0] = '0';
        pcVar3[1] = '0';
      }
      if ((uVar5 & 1) != 0) {
        *pcVar8 = '0';
      }
      local_c._0_2_ = (char *)local_c + uVar5;
    }
  }
  else {
    iVar2 = local_e;
    if (0 < local_e) {
      do {
        if (*local_8 == '\0') {
          *(char *)local_c = '0';
        }
        else {
          *(char *)local_c = *local_8;
          local_8 = local_8 + 1;
        }
        local_c._0_2_ = (char *)local_c + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    pcVar8 = (char *)local_c;
    if (local_e < 1) {
      pcVar8 = (char *)local_c + 1;
      *(char *)local_c = '0';
    }
    pcVar9 = pcVar8 + 1;
    *pcVar8 = '.';
    iVar2 = *(int *)((char *)param_4 + 2);
    if (local_e < 0) {
      uVar5 = -local_e;
      pcVar8 = pcVar9;
      for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        pcVar3 = pcVar8;
        pcVar8 = pcVar8 + 2;
        pcVar3[0] = '0';
        pcVar3[1] = '0';
      }
      if ((uVar5 & 1) != 0) {
        *pcVar8 = '0';
      }
      iVar2 = iVar2 + local_e;
      pcVar9 = pcVar9 + uVar5;
    }
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      if (*local_8 == '\0') {
        *pcVar9 = '0';
      }
      else {
        *pcVar9 = *local_8;
        local_8 = local_8 + 1;
      }
      pcVar9 = pcVar9 + 1;
    }
    local_c._0_2_ = pcVar9;
    if ('4' < *local_8) {
      pcVar8 = pcVar9;
      while (pcVar8 = pcVar8 + -1, (char *)local_12 < pcVar8) {
        if (*pcVar8 != '.') {
          if (*pcVar8 < '9') {
            *pcVar8 = *pcVar8 + '\x01';
            break;
          }
          *pcVar8 = '0';
        }
      }
      if ((pcVar8 == (char *)local_12) && (local_c._2_2_ == local_12._2_2_)) {
        local_c._0_2_ = pcVar9 + 1;
        for (; pcVar8 < pcVar9; pcVar9 = pcVar9 + -1) {
          pcVar9[1] = *pcVar9;
        }
        ((char *)local_12)[1] = '1';
      }
    }
  }
LAB_1370_1768:
  *local_12 = ((char)(char *)local_c - (char)local_12) + -1;
  return;
}


