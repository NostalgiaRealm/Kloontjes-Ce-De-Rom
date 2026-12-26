
/* ==== FUN_1008_0010 @ 1008:0010 ==== 
 * signature: undefined __cdecl16far FUN_1008_0010(void)
 * body: 1008:0010-1008:00f7
 */

/* WARNING: Removing unreachable block (ram,0x1008002f) */
/* WARNING: Removing unreachable block (ram,0x10080051) */

void __cdecl16far FUN_1008_0010(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  code *pcVar4;
  int iVar5;
  undefined2 uVar6;
  int unaff_BP;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  undefined2 uVar10;
  undefined2 unaff_SS;
  bool bVar11;
  undefined2 uVar12;
  uint *puVar13;
  
  iVar7 = unaff_BP + 1;
  puVar13 = (uint *)&UINT_1628_1628;
  uVar6 = 0x40;
  uVar12 = 0x40;
  SETHANDLECOUNT();
  pcVar4 = (code *)swi(0x21);
  (*pcVar4)(puVar13,iVar7);
  uVar10 = 0x1008;
  pcVar4 = (code *)swi(0x21);
  DAT_1628_120c._0_2_ = uVar6;
  DAT_1628_120c._2_2_ = unaff_ES;
  (*pcVar4)();
  if (*(int *)&DAT_1628_19cc != 0) {
    bVar11 = false;
    (*(code *)*(undefined2 *)&DAT_1628_19ca)(0x1008,uVar10);
    if (bVar11) {
      FUN_1008_0fd0(unaff_CS,uVar12);
      return;
    }
    (*(code *)*(undefined2 *)&DAT_1628_19ca)(0x1008);
  }
  iVar7 = *(int *)&DAT_1628_002c;
  if (iVar7 != 0) {
    pbVar9 = (byte *)0x0;
    do {
      if (*pbVar9 == 0) break;
      iVar5 = 0xd;
      pbVar8 = (byte *)s__C_FILE_INFO__1628_11fe;
      bVar11 = false;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pbVar3 = pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar1 = pbVar8;
        pbVar8 = pbVar8 + 1;
        bVar11 = *pbVar1 == *pbVar3;
      } while (bVar11);
      if (bVar11) {
        pbVar8 = (byte *)0x1232;
        goto LAB_1008_00c0;
      }
      iVar5 = 0x7fff;
      bVar11 = true;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar11 = *pbVar1 == 0;
      } while (!bVar11);
    } while (bVar11);
  }
switchD_1008_34ff_caseD_94:
  FUN_1008_01bf();
  FUN_1008_01bf();
  FUN_1008_01bf();
  return;
LAB_1008_00c0:
  pbVar1 = pbVar9;
  pbVar2 = pbVar9 + 1;
  if (*pbVar1 < 0x41) goto switchD_1008_34ff_caseD_94;
  pbVar9 = pbVar9 + 2;
  if (*pbVar2 < 0x41) goto switchD_1008_34ff_caseD_94;
  pbVar3 = pbVar8;
  pbVar8 = pbVar8 + 1;
  *pbVar3 = *pbVar2 + 0xbf | (*pbVar1 + 0xbf) * '\x10';
  goto LAB_1008_00c0;
}


