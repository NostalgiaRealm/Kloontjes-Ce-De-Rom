
/* ==== FUN_1000a981 @ 1000a981 ==== 
 * signature: undefined FUN_1000a981(void)
 * body: 1000a981-1000ae57;1000ae5f-1000aec5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000a981(undefined4 param_1,char *param_2,char *param_3,uint param_4)

{
  char cVar1;
  code *pcVar2;
  uint uVar3;
  DWORD DVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  CHAR *pCVar9;
  uint *puVar10;
  uint *puVar11;
  char *pcVar12;
  uint uStack_320;
  char acStack_31c [4];
  char acStack_136 [50];
  CHAR aCStack_104 [260];
  
  if ((DAT_100142a0 == 1) || ((DAT_100142a0 == 0 && (DAT_100142a4 == 1)))) {
    if ((_DAT_10014bfc & 0x10c) == 0) {
      FUN_1000b310((FILE *)&DAT_10014bf0,(int *)0x0,4,0);
    }
    uStack_320 = param_4;
    FUN_1000b2c0((FILE *)&DAT_10014bf0,s_Assertion_failed___s__file__s__l_10014f30);
    acStack_31c[0] = -0x49;
    acStack_31c[1] = -0x52;
    acStack_31c[2] = '\0';
    acStack_31c[3] = '\x10';
    FUN_1000a7c0((FILE *)&DAT_10014bf0);
    FUN_1000b2a0();
  }
  else {
    uStack_320 = s_Assertion_failed__10015040._0_4_;
    acStack_31c = (char  [4])s_Assertion_failed__10015040._4_4_;
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f60;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_Program__10015034;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    DVar4 = GetModuleFileNameA((HMODULE)0x0,aCStack_104,0x104);
    if (DVar4 == 0) {
      pcVar8 = s_<program_name_unknown>_10014b98;
      pCVar9 = aCStack_104;
      for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined4 *)pCVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pCVar9 = pCVar9 + 4;
      }
      *(undefined2 *)pCVar9 = *(undefined2 *)pcVar8;
      pCVar9[2] = pcVar8[2];
    }
    pcVar8 = aCStack_104;
    uVar5 = 0xffffffff;
    pcVar12 = pcVar8;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    if (0x3c < ~uVar5 + 10) {
      uVar5 = 0xffffffff;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      pcVar8 = acStack_136 + ~uVar5;
      FUN_1000a0b0(pcVar8,PTR_DAT_10014f58,3);
    }
    uVar5 = 0xffffffff;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f5c;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_File__1001502c;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = param_3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    if (0x3c < ~uVar5 + 7) {
      uVar5 = 0xffffffff;
      pcVar8 = param_3;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      param_3 = param_3 + (~uVar5 - 0x35);
      FUN_1000a0b0(param_3,PTR_DAT_10014f58,3);
    }
    uVar5 = 0xffffffff;
    do {
      pcVar8 = param_3;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar8 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f5c;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_Line__10015024;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    puVar10 = &uStack_320;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      uVar7 = *puVar10;
      puVar10 = (uint *)((int)puVar10 + 1);
    } while ((char)uVar7 != '\0');
    FUN_1000b8d0(param_4,&stack0xfffffcdf + ~uVar5,10);
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f60;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_Expression__10015014;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = param_2;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar7 = 0xffffffff;
    puVar10 = &uStack_320;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      uVar3 = *puVar10;
      puVar10 = (uint *)((int)puVar10 + 1);
    } while ((char)uVar3 != '\0');
    if (0x21c < ~uVar7 + ~uVar5 + 0xae) {
      uVar5 = 0xffffffff;
      puVar10 = &uStack_320;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        uVar7 = *puVar10;
        puVar10 = (uint *)((int)puVar10 + 1);
      } while ((char)uVar7 != '\0');
      FUN_1000b890((char *)&uStack_320,param_2,0x16b - (~uVar5 - 1));
      param_2 = PTR_DAT_10014f58;
    }
    uVar5 = 0xffffffff;
    do {
      pcVar8 = param_2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar8 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f60;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_For_information_on_how_your_prog_10014fa4;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = PTR_DAT_10014f60;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s__Press_Retry_to_debug_the_applic_10014f64;
    do {
      pcVar12 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    puVar10 = &uStack_320;
    do {
      puVar11 = puVar10;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      puVar11 = (uint *)((int)puVar10 + 1);
      uVar7 = *puVar10;
      puVar10 = puVar11;
    } while ((char)uVar7 != '\0');
    pcVar8 = pcVar12 + -uVar5;
    pcVar12 = (char *)((int)puVar11 + -1);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar12 = pcVar12 + 1;
    }
    iVar6 = ___crtMessageBoxA((LPCSTR)&uStack_320,s_Microsoft_Visual_C___Runtime_Lib_10014b4c,
                              0x12012);
    if (iVar6 == 3) {
      _raise(0x16);
                    /* WARNING: Subroutine does not return */
      __exit(3);
    }
    if (iVar6 == 4) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (iVar6 != 5) {
      FUN_1000b2a0();
      return;
    }
  }
  return;
}


