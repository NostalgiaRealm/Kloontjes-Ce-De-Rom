
/* ==== FUN_1008_17e4 @ 1008:17e4 ==== 
 * signature: uint __stdcall16near FUN_1008_17e4(undefined2 param_1, uint param_2, char * param_3, int param_4)
 * body: 1008:17e4-1008:18ca
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10081832) */
/* WARNING: Removing unreachable block (ram,0x100818f0) */

uint FUN_1008_17e4(undefined2 param_1,uint param_2,char *param_3,int param_4)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  char *pcVar13;
  undefined2 unaff_SS;
  bool bVar14;
  undefined1 uVar15;
  uint uStackY_22;
  undefined2 uVar7;
  
  uVar5 = DAT_1628_122c;
  uVar4 = DAT_1628_122c;
  if ((DAT_1628_13d6 != 0) && (uVar4 = DAT_1628_1230, param_2 < 3)) {
    param_2 = DAT_1628_122c;
  }
  if (uVar4 <= param_2) {
LAB_1008_1818:
    uVar5 = FUN_1008_35ab();
    return uVar5;
  }
  uVar4 = param_2;
  if ((*(byte *)(param_2 + 0x1232) & 0x20) != 0) {
    bVar14 = false;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if (bVar14) goto LAB_1008_1818;
  }
  if ((*(byte *)(uVar4 + 0x1232) & 0x80) == 0) {
LAB_1008_18c1:
    uVar5 = FUN_1008_194b();
    return uVar5;
  }
  pcVar11 = (char *)param_3;
  bVar14 = true;
  iVar9 = param_4;
  pcVar13 = pcVar11;
  if (param_4 != 0) {
    do {
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pcVar1 = pcVar13;
      pcVar13 = pcVar13 + 1;
      bVar14 = *pcVar1 == '\n';
    } while (!bVar14);
    if (!bVar14) goto LAB_1008_18c1;
    uVar6 = FUN_1008_3644();
    uVar8 = (undefined2)((ulong)param_3 >> 0x10);
    if (uVar6 < 0xa9) {
      uVar8 = FUN_1008_360a(uVar8,unaff_SI,unaff_DI);
      iVar10 = (int)pcVar13 - (int)(char *)param_3;
      if (iVar10 != 0) {
        uVar15 = param_2 < uVar5;
        if ((bool)uVar15) {
          uVar15 = 0;
          pcVar2 = (code *)swi(0x21);
          uVar5 = (*pcVar2)((uint *)&UINT_1628_1628,iVar9,uVar4,uVar8);
        }
        else {
          uStackY_22 = 0x18e3;
          uVar5 = FUN_1008_0fc9(iVar10,(uint *)&UINT_1628_1628);
        }
        if (((bool)uVar15) || (uVar5 < uStackY_22)) {
          uVar5 = FUN_1008_35ab();
          return uVar5;
        }
      }
      return uVar4;
    }
    pcVar12 = &stack0xffea;
    pcVar13 = &stack0xffec;
    do {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      cVar3 = *pcVar1;
      if (cVar3 == '\n') {
        cVar3 = '\r';
        if (pcVar13 == pcVar12) {
          uVar7 = FUN_1008_18cb();
          cVar3 = (char)uVar7;
        }
        pcVar1 = pcVar13;
        pcVar13 = pcVar13 + 1;
        *pcVar1 = cVar3;
        cVar3 = '\n';
      }
      if (pcVar13 == pcVar12) {
        uVar7 = FUN_1008_18cb();
        cVar3 = (char)uVar7;
      }
      pcVar1 = pcVar13;
      pcVar13 = pcVar13 + 1;
      *pcVar1 = cVar3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
    FUN_1008_18cb();
  }
  uVar5 = FUN_1008_193a();
  return uVar5;
}


