
/* ==== FUN_10005230 @ 10005230 ==== 
 * signature: undefined4 __cdecl FUN_10005230(char * param_1, int * param_2)
 * body: 10005230-10005622
 */

undefined4 __cdecl FUN_10005230(char *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  char local_38 [4];
  char local_34 [52];
  
  *(undefined1 *)(param_2 + 0x22) = 0;
  *(undefined1 *)(param_2 + 0x422) = 0;
  *(undefined1 *)(param_2 + 0x432) = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  if (param_1 == (char *)0x0) {
    return 0x8004103f;
  }
  cVar1 = *param_1;
  pcVar8 = param_1;
  while ((pcVar5 = param_1, cVar1 != ':' && (cVar1 = *pcVar8, cVar1 != '\0'))) {
    if (DAT_1001074c < 2) {
      uVar2 = *(ushort *)(PTR_DAT_10010540 + cVar1 * 2) & 1;
    }
    else {
      uVar2 = __isctype((int)cVar1,1);
    }
    if (uVar2 != 0) {
      *pcVar8 = *pcVar8 + ' ';
    }
    pcVar8 = pcVar8 + 1;
    cVar1 = *pcVar8;
  }
  for (; (*pcVar5 == ' ' || (*pcVar5 == '\t')); pcVar5 = pcVar5 + 1) {
  }
  iVar3 = _strncmp(pcVar5,&DAT_1001018c,7);
  if (iVar3 == 0) {
    pcVar5 = pcVar5 + 7;
    *param_2 = 2;
    param_2[1] = 0x50;
  }
  else {
    iVar3 = _strncmp(pcVar5,s_ftp____10010270,6);
    if (iVar3 == 0) {
      pcVar5 = pcVar5 + 6;
      *param_2 = 1;
      param_2[1] = 0x15;
    }
    else {
      iVar3 = _strncmp(pcVar5,s_file____10010268,7);
      if (iVar3 == 0) {
        *param_2 = 9;
      }
      else {
        iVar3 = _strncmp(pcVar5,s_mailto____1001025c,9);
        if (iVar3 == 0) {
          pcVar5 = pcVar5 + 9;
          *param_2 = 3;
          goto LAB_10005369;
        }
        iVar3 = _strncmp(pcVar5,s_nntp____10010254,7);
        if (iVar3 != 0) {
          return 0x8004103f;
        }
        *param_2 = 7;
      }
      pcVar5 = pcVar5 + 7;
    }
  }
LAB_10005369:
  if ((*param_2 == 1) && (pcVar8 = _strchr(pcVar5,0x3a), pcVar8 != (char *)0x0)) {
    iVar9 = 0;
    iVar3 = (int)pcVar8 - (int)pcVar5;
    if (0 < iVar3) {
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        *(char *)(iVar9 + 0x1088 + (int)param_2) = cVar1;
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar3);
    }
    *(undefined1 *)(iVar3 + 0x1088 + (int)param_2) = 0;
    pcVar8 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar5 = pcVar8;
    while ((cVar1 != '/' && (*pcVar5 != '\0'))) {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
    cVar1 = *pcVar5;
    while (cVar1 != '@') {
      if (pcVar5 == param_1) {
        return 0x8004103f;
      }
      pcVar5 = pcVar5 + -1;
      cVar1 = *pcVar5;
    }
    if (pcVar5 == param_1) {
      return 0x8004103f;
    }
    iVar3 = 0;
    iVar9 = (int)pcVar5 - (int)pcVar8;
    if (0 < iVar9) {
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        *(char *)(iVar3 + 0x10c8 + (int)param_2) = cVar1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar9);
    }
    *(undefined1 *)(iVar9 + 0x10c8 + (int)param_2) = 0;
    pcVar8 = _strchr((char *)(param_2 + 0x432),0x25);
    if (pcVar8 != (char *)0x0) {
      if (DAT_1001074c < 2) {
        uVar2 = *(ushort *)(PTR_DAT_10010540 + pcVar8[1] * 2) & 0x80;
      }
      else {
        uVar2 = __isctype((int)pcVar8[1],0x80);
      }
      if (uVar2 != 0) {
        if (DAT_1001074c < 2) {
          uVar2 = *(ushort *)(PTR_DAT_10010540 + pcVar8[2] * 2) & 0x80;
        }
        else {
          uVar2 = __isctype((int)pcVar8[2],0x80);
        }
        if (uVar2 != 0) {
          _sscanf(pcVar8 + 1,&DAT_10010250,local_38);
        }
      }
      *pcVar8 = local_38[0];
      uVar2 = 0xffffffff;
      pcVar6 = pcVar8 + 3;
      do {
        pcVar10 = pcVar6;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar10 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar10;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar6 = pcVar10 + -uVar2;
      pcVar10 = local_34;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar10 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar10 = pcVar10 + 1;
      }
      uVar2 = 0xffffffff;
      pcVar6 = local_34;
      do {
        pcVar10 = pcVar6;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar10 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar10;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar6 = pcVar10 + -uVar2;
      pcVar8 = pcVar8 + 1;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar8 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar8 = pcVar8 + 1;
      }
    }
    pcVar5 = pcVar5 + 1;
  }
  iVar3 = 0;
  cVar1 = *pcVar5;
  while (((cVar1 != ':' && (cVar1 = *pcVar5, cVar1 != '/')) && (cVar1 != '\0'))) {
    *(char *)((int)param_2 + iVar3 + 8) = cVar1;
    pcVar5 = pcVar5 + 1;
    iVar3 = iVar3 + 1;
    cVar1 = *pcVar5;
  }
  *(undefined1 *)((int)param_2 + iVar3 + 8) = 0;
  if (*pcVar5 != '\0') {
    if (*pcVar5 == ':') {
      pcVar5 = pcVar5 + 1;
      iVar3 = _atoi(pcVar5);
      param_2[1] = iVar3;
      cVar1 = *pcVar5;
      while (cVar1 != '/') {
        if (*pcVar5 == '\0') {
          return 0;
        }
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar5;
      }
    }
    if (*pcVar5 == '\0') {
      return 0;
    }
    uVar2 = 0xffffffff;
    pcVar8 = pcVar5;
    do {
      pcVar6 = pcVar8;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar6 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar6;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    piVar7 = (int *)(pcVar6 + -uVar2);
    piVar11 = param_2 + 0x22;
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *piVar11 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar11 = piVar11 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(char *)piVar11 = (char)*piVar7;
      piVar7 = (int *)((int)piVar7 + 1);
      piVar11 = (int *)((int)piVar11 + 1);
    }
    if (*param_2 == 1) {
      param_2[0x442] = 1;
      pcVar8 = _strrchr(pcVar5,0x3d);
      if (pcVar8 != (char *)0x0) {
        uVar2 = 0xffffffff;
        piVar7 = param_2 + 0x22;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          iVar3 = *piVar7;
          piVar7 = (int *)((int)piVar7 + 1);
        } while ((char)iVar3 != '\0');
        uVar4 = 0xffffffff;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        *(undefined1 *)((int)param_2 + ((~uVar2 + 0x87) - (~uVar4 - 1))) = 0;
      }
    }
    return 0;
  }
  if (*param_2 == 2) {
    uVar2 = 0xffffffff;
    pcVar8 = &DAT_100100e0;
    do {
      pcVar5 = pcVar8;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar5 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar5;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    piVar7 = (int *)(pcVar5 + -uVar2);
    piVar11 = param_2 + 0x22;
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *piVar11 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar11 = piVar11 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(char *)piVar11 = (char)*piVar7;
      piVar7 = (int *)((int)piVar7 + 1);
      piVar11 = (int *)((int)piVar11 + 1);
    }
  }
  return 0;
}


