
/* ==== FUN_15d8_0d02 @ 15d8:0d02 ==== 
 * signature: undefined __stdcall16far FUN_15d8_0d02(undefined4 * param_1)
 * body: 15d8:0d02-15d8:0ec7
 */

void __stdcall16far FUN_15d8_0d02(undefined4 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  char cVar9;
  char *pcVar10;
  char *pcVar11;
  undefined2 unaff_SS;
  char local_12c [260];
  char local_28 [10];
  char local_1e;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 *local_6;
  
  pcVar11 = local_12c;
  for (iVar5 = 0x41; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar2 = pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
  }
  FUN_15c0_9cf0((char *)CONCAT22(unaff_SS,local_12c));
  puVar8 = (undefined4 *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (local_12c[0] != '\0') {
    uVar3 = GETPRIVATEPROFILEINT
                      ((uint *)&UINT_1628_15c0,local_12c,unaff_SS,0,0x8800,(uint *)&UINT_1628_1620,
                       0x350);
    *(undefined2 *)param_1 = uVar3;
    uVar3 = GETPRIVATEPROFILEINT
                      (0x1778,local_12c,unaff_SS,0x5dc,0x8811,(uint *)&UINT_1628_1620,0x356);
    *(undefined2 *)((int)puVar8 + 2) = uVar3;
    uVar3 = GETPRIVATEPROFILEINT
                      (0x1778,local_12c,unaff_SS,0x9c4,0x8823,(uint *)&UINT_1628_1620,0x35c);
    *(undefined2 *)(puVar8 + 1) = uVar3;
    uVar6 = GETPRIVATEPROFILEINT();
    *(uint *)((int)puVar8 + 6) = uVar6;
    if (10 < uVar6) {
      *(undefined2 *)((int)puVar8 + 6) = 10;
    }
    GETPRIVATEPROFILESTRING
              (0x1778,local_12c,unaff_SS,0x104,(undefined4 *)CONCAT22(uVar4,puVar8 + 2),0x8845,
               (uint *)&UINT_1628_1620,0x368,(uint *)&UINT_1628_1628,0x370);
    pcVar10 = (char *)0x8852;
    pcVar11 = local_28;
    uVar6 = 0xffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar2 = pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (*pcVar2 != '\0');
    uVar6 = ~uVar6;
    pcVar10 = pcVar10 + -uVar6;
    for (uVar7 = uVar6 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 2;
      pcVar2 = pcVar10;
      pcVar10 = pcVar10 + 2;
      *(undefined2 *)pcVar1 = *(undefined2 *)pcVar2;
    }
    for (uVar6 = (uint)((uVar6 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar2 = pcVar10;
      pcVar10 = pcVar10 + 1;
      *pcVar1 = *pcVar2;
    }
    local_8 = 0;
    local_a = 0x612;
    local_6 = (undefined4 *)CONCAT22(uVar4,puVar8 + 0x43);
    cVar9 = '\0';
    pcVar11 = (char *)s_sList_1628_060d + 5;
    do {
      local_1e = cVar9 + '0';
      uVar4 = GETPRIVATEPROFILEINT
                        (0x1778,local_12c,unaff_SS,*(undefined2 *)pcVar11,local_28,unaff_SS,0x376);
      *(undefined2 *)local_6 = uVar4;
      local_6 = (undefined4 *)CONCAT22(local_6._2_2_,(undefined4 *)((int)(undefined4 *)local_6 + 2))
      ;
      cVar9 = cVar9 + '\x01';
      pcVar11 = pcVar11 + 2;
    } while (pcVar11 < (char *)0x622);
    return;
  }
  *param_1 = 0x5dc0000;
  puVar8[1] = 0x209c4;
  pcVar10 = (char *)0x885e;
  pcVar11 = (char *)(puVar8 + 2);
  uVar6 = 0xffff;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar2 = pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (*pcVar2 != '\0');
  uVar6 = ~uVar6;
  pcVar10 = pcVar10 + -uVar6;
  for (uVar7 = uVar6 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
    pcVar1 = pcVar11;
    pcVar11 = pcVar11 + 2;
    pcVar2 = pcVar10;
    pcVar10 = pcVar10 + 2;
    *(undefined2 *)pcVar1 = *(undefined2 *)pcVar2;
  }
  for (uVar6 = (uint)((uVar6 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
    pcVar1 = pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar2 = pcVar10;
    pcVar10 = pcVar10 + 1;
    *pcVar1 = *pcVar2;
  }
  puVar8 = puVar8 + 0x43;
  pcVar11 = (char *)s_sList_1628_060d + 5;
  do {
    *(undefined2 *)puVar8 = *(undefined2 *)pcVar11;
    puVar8 = (undefined4 *)((int)puVar8 + 2);
    pcVar11 = pcVar11 + 2;
  } while (pcVar11 < (char *)0x622);
  return;
}


