
/* ==== FUN_15e0_6d2c @ 15e0:6d2c ==== 
 * signature: bool __stdcall16far FUN_15e0_6d2c(undefined4 param_1, uint param_2)
 * body: 15e0:6d2c-15e0:6e74;15e0:6e76-15e0:6f02
 */

bool __stdcall16far FUN_15e0_6d2c(undefined4 param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  long lVar11;
  char local_118 [260];
  undefined2 local_14;
  char *local_12;
  int local_c;
  char *local_a;
  undefined4 *local_6;
  
  local_14 = SETERRORMODE();
  uVar9 = 0x1778;
  GETWINDOWSDIRECTORY();
  pcVar7 = local_118;
  uVar4 = 0xffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (*pcVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = local_118 + (uVar4 - 2);
  if (*pcVar7 != '\\') {
    local_118[uVar4 - 1] = '\\';
    pcVar7 = local_118 + uVar4;
    *pcVar7 = '\0';
  }
  local_c = *(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x1c);
  local_6 = (undefined4 *)(local_c * 0x208 + -0x60e0);
  local_a = (char *)(local_c * 0x208 + (int)param_1 + 0x28);
  iVar6 = 0;
  local_12 = pcVar7;
  do {
    if (*(long *)((int)param_1 + 0x18) <= (long)local_c) break;
    uVar4 = 0xffff;
    pcVar7 = local_a;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar7 = pcVar7 + -uVar4;
    pcVar8 = local_12;
    for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 2;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 2;
      *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
    }
    for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
      *pcVar2 = *pcVar1;
    }
    pcVar7 = (char *)&DAT_1628_0510;
    uVar4 = 0xffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar7 = pcVar7 + -uVar4;
    iVar6 = -1;
    pcVar8 = local_12;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 != '\0');
    pcVar8 = pcVar8 + -1;
    for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 2;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 2;
      *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
    }
    for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
      *pcVar2 = *pcVar1;
    }
    pcVar7 = (char *)CONCAT11((char)((uint)local_a >> 8) + '\x01',(char)local_a);
    uVar4 = 0xffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar7 = pcVar7 + -uVar4;
    iVar6 = -1;
    pcVar8 = local_12;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 != '\0');
    pcVar8 = pcVar8 + -1;
    for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 2;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 2;
      *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
    }
    for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
      *pcVar2 = *pcVar1;
    }
    iVar6 = FUN_1008_08c4();
    uVar9 = 0x1778;
    iVar3 = _LCREAT(0x1008,0,local_118);
    if (iVar3 != -1) {
      uVar10 = 0x1778;
      uVar4 = param_2;
      lVar11 = _LLSEEK(0x1778,0,*local_6);
      if (lVar11 != -1) {
        uVar10 = 0x12d8;
        iVar6 = FUN_12d8_0306(local_6[1],iVar3,param_2);
      }
      uVar9 = 0x1778;
      _LCLOSE(uVar10,iVar3,uVar4);
      if (iVar6 != 0) {
        uVar9 = 0x1008;
        FUN_1008_1168();
      }
    }
    local_6 = local_6 + 0x82;
    local_a = local_a + 0x208;
    local_c = local_c + 1;
  } while (iVar6 == 0);
  if (iVar6 != 0) {
    FUN_15e0_6cce(local_118,unaff_SS,0xd);
  }
  SETERRORMODE(uVar9,local_14);
  return iVar6 == 0;
}


