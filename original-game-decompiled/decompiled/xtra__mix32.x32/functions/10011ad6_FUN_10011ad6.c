
/* ==== FUN_10011ad6 @ 10011ad6 ==== 
 * signature: byte * __cdecl FUN_10011ad6(byte * param_1, byte * param_2, uint param_3)
 * body: 10011ad6-10011e47
 */

byte * __cdecl FUN_10011ad6(byte *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  DWORD *pDVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar13;
  byte *pbVar14;
  uint local_14;
  byte local_8;
  byte *pbVar12;
  
  if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    pbVar4 = (byte *)FUN_100133da((char *)param_1,param_3);
    return pbVar4;
  }
  if (param_1 == (byte *)0x0) {
    pbVar4 = (byte *)FUN_100122ac(0x104);
    if (pbVar4 == (byte *)0x0) {
      pDVar5 = FUN_100135b2();
      *pDVar5 = 0xc;
      return (byte *)0x0;
    }
    param_3 = 0x104;
  }
  else {
    pbVar4 = param_1;
    if (param_3 < 4) {
      pDVar5 = FUN_100135b2();
      *pDVar5 = 0x22;
      return (byte *)0x0;
    }
  }
  pbVar1 = pbVar4 + (param_3 - 1);
  bVar2 = param_2[1];
  pbVar9 = param_2;
  pbVar11 = pbVar4;
  if (((bVar2 == 0x5c) || (bVar2 == 0x2f)) && ((bVar3 = *param_2, bVar3 == 0x5c || (bVar3 == 0x2f)))
     ) {
    iVar6 = 0;
    while (bVar3 != 0) {
      pbVar9 = pbVar9 + 1;
      *pbVar11 = bVar3;
      if (pbVar1 <= pbVar11) goto LAB_10011e13;
      if (((*(byte *)((int)&DAT_1001cd20 + pbVar11[-2] + 1) & 4) == 0) &&
         ((bVar3 == 0x5c || (bVar3 == 0x2f)))) {
        iVar6 = iVar6 + 1;
        *pbVar11 = 0x5c;
        if ((iVar6 == 2) && (*pbVar9 == 0)) {
          pDVar5 = FUN_100135b2();
          *pDVar5 = 0x16;
          goto LAB_10011e1e;
        }
        if ((2 < iVar6) && (pbVar11[-1] == 0x5c)) {
          pDVar5 = FUN_100135b2();
          *pDVar5 = 0x16;
          goto LAB_10011e1e;
        }
        if (iVar6 == 4) break;
      }
      pbVar11 = pbVar11 + 1;
      bVar3 = *pbVar9;
    }
    *pbVar11 = 0x5c;
    pbVar14 = pbVar11;
  }
  else {
    if ((bVar2 == 0x3a) && (iVar6 = FUN_1001366d((uint)*param_2), iVar6 != 0)) {
      bVar2 = *param_2;
      *pbVar4 = bVar2;
      local_14 = bVar2 & 0x1f;
      pbVar4[1] = 0x3a;
      uVar7 = FUN_1001352d((char)local_14);
      pbVar9 = param_2 + 2;
      pbVar11 = pbVar4 + 2;
      if (uVar7 == 0) {
        pDVar5 = FUN_100135b2();
        *pDVar5 = 0xd;
        pDVar5 = FUN_100135bb();
        *pDVar5 = 0xf;
        goto LAB_10011e1e;
      }
    }
    else {
      local_14 = 0;
    }
    if ((*pbVar9 == 0x5c) || (*pbVar9 == 0x2f)) {
      if (local_14 == 0) {
        iVar6 = FUN_10013628();
        *pbVar11 = (char)iVar6 + 0x40;
        pbVar11[1] = 0x3a;
        pbVar11 = pbVar11 + 2;
      }
      pbVar9 = pbVar9 + 1;
    }
    else {
      if (local_14 != 0) {
        local_8 = pbVar9[-2];
      }
      pcVar8 = FUN_10013407(local_14,(char *)pbVar4,param_3);
      if (pcVar8 == (char *)0x0) goto LAB_10011e1e;
      uVar7 = 0xffffffff;
      pbVar11 = pbVar4;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        bVar2 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      } while (bVar2 != 0);
      pbVar11 = pbVar4 + (~uVar7 - 1);
      if (local_14 != 0) {
        *pbVar4 = local_8;
      }
      if ((*(byte *)((int)&DAT_1001cd20 + pbVar11[-2] + 1) & 4) == 0) {
        bVar2 = pbVar11[-1];
        if ((bVar2 == 0x5c) || (bVar2 == 0x2f)) {
          pbVar11 = pbVar11 + -1;
        }
      }
    }
    *pbVar11 = 0x5c;
    pbVar14 = pbVar4 + 2;
  }
  bVar2 = *pbVar9;
  while (bVar2 != 0) {
    bVar2 = *pbVar9;
    pbVar12 = pbVar11;
    if (bVar2 == 0x2e) {
      if (pbVar9[1] == 0x2e) {
        pbVar10 = pbVar9 + 2;
        bVar3 = *pbVar10;
        if (((bVar3 != 0x5c) && (bVar3 != 0x2f)) && (bVar3 != 0)) goto code_r0x10011d3e;
        do {
          pbVar11 = pbVar12 + -1;
          if (((*pbVar11 == 0x5c) || (*pbVar11 == 0x2f)) &&
             (iVar6 = FUN_100135c4(pbVar14,pbVar11), iVar6 != 0)) {
            pbVar11 = pbVar12 + -2;
          }
        } while (((*pbVar11 != 0x5c) && (*pbVar11 != 0x2f)) &&
                (pbVar12 = pbVar11, pbVar14 < pbVar11));
        if (pbVar11 < pbVar14) {
          pDVar5 = FUN_100135b2();
          *pDVar5 = 0xd;
          goto LAB_10011e1e;
        }
        if (*pbVar10 == 0) break;
LAB_10011dc3:
        pbVar10 = pbVar10 + 1;
      }
      else {
code_r0x10011d3e:
        pbVar10 = pbVar9 + 1;
        bVar3 = *pbVar10;
        if (((bVar3 != 0x5c) && (bVar3 != 0x2f)) && (bVar3 != 0)) goto joined_r0x10011d5e;
        if (bVar3 != 0) {
          pbVar10 = pbVar9 + 2;
        }
      }
    }
    else {
joined_r0x10011d5e:
      while (((pbVar10 = pbVar9, bVar2 != 0 && (bVar2 = *pbVar10, bVar2 != 0x5c)) && (bVar2 != 0x2f)
             )) {
        if (pbVar1 <= pbVar12) goto LAB_10011e13;
        pbVar13 = pbVar12 + 1;
        pbVar9 = pbVar10 + 1;
        *pbVar13 = bVar2;
        if ((*(byte *)((int)&DAT_1001cd20 + *pbVar10 + 1) & 4) != 0) {
          bVar2 = *pbVar9;
          if ((bVar2 == 0) || (pbVar1 <= pbVar13)) {
            pDVar5 = FUN_100135b2();
            *pDVar5 = 0x16;
            goto LAB_10011e1e;
          }
          pbVar13 = pbVar12 + 2;
          pbVar9 = pbVar10 + 2;
          *pbVar13 = bVar2;
        }
        bVar2 = *pbVar9;
        pbVar12 = pbVar13;
      }
      if (pbVar1 <= pbVar12) goto LAB_10011e13;
      if (pbVar11 == pbVar12) {
        pDVar5 = FUN_100135b2();
        *pDVar5 = 0x16;
        goto LAB_10011e1e;
      }
      pbVar11 = pbVar12 + 1;
      *pbVar11 = 0x5c;
      if (((*pbVar10 == 0x5c) || (*pbVar10 == 0x2f)) &&
         (iVar6 = FUN_100135c4(param_2,pbVar10), iVar6 == 0)) goto LAB_10011dc3;
    }
    pbVar9 = pbVar10;
    bVar2 = *pbVar10;
  }
  if ((pbVar11[-1] == 0x3a) && (iVar6 = FUN_100135c4(pbVar14,pbVar11 + -1), iVar6 == 0)) {
    pbVar11 = pbVar11 + 1;
  }
  *pbVar11 = 0;
  return pbVar4;
LAB_10011e13:
  pDVar5 = FUN_100135b2();
  *pDVar5 = 0x22;
LAB_10011e1e:
  if (param_1 == (byte *)0x0) {
    FUN_10012223((int)pbVar4);
  }
  return (byte *)0x0;
}


