
/* ==== FUN_15f8_27a6 @ 15f8:27a6 ==== 
 * signature: char * __stdcall16far FUN_15f8_27a6(char * param_1)
 * body: 15f8:27a6-15f8:2836;15f8:2838-15f8:2897
 */

char * __stdcall16far FUN_15f8_27a6(char *param_1)

{
  long lVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char cVar4;
  long *plVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined2 unaff_SS;
  undefined2 uVar11;
  undefined4 local_6;
  
  plVar5 = (long *)(DAT_1620_bcba - (DAT_1620_bcc2 * 8 - *DAT_1620_bcb2));
  lVar1 = *plVar5;
  puVar2 = (undefined4 *)plVar5[1];
  pcVar10 = (char *)param_1;
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  if (lVar1 == 4) {
    local_6 = (long)puVar2 + -1;
    pcVar9 = pcVar10;
    unaff_SS = uVar11;
    if (0 < local_6) {
      while (*pcVar9 != '\0') {
        uVar7 = 0xffff;
        pcVar10 = pcVar9;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar3 = pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (*pcVar3 != '\0');
        uVar8 = 0xffff;
        pcVar10 = pcVar9 + ~uVar7;
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar3 = pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (*pcVar3 != '\0');
        pcVar9 = pcVar9 + ~uVar7 + ~uVar8;
        iVar6 = (int)local_6 + -1;
        local_6._2_2_ = local_6._2_2_ - (uint)((int)local_6 == 0);
        local_6 = CONCAT22(local_6._2_2_,iVar6);
        if ((local_6._2_2_ < 1) && ((local_6._2_2_ < 0 || (iVar6 == 0)))) break;
      }
    }
  }
  else {
    pcVar9 = (char *)0x808;
    if (lVar1 == 1) {
      cVar4 = *param_1;
      while ((pcVar9 = pcVar10, unaff_SS = uVar11, cVar4 != '\0' &&
             (iVar6 = FUN_1608_f076((char *)CONCAT22(uVar11,pcVar10),(char *)*puVar2), iVar6 != 0)))
      {
        uVar7 = 0xffff;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar3 = pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (*pcVar3 != '\0');
        uVar8 = 0xffff;
        pcVar9 = pcVar10 + ~uVar7;
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar3 = pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (*pcVar3 != '\0');
        pcVar10 = pcVar10 + ~uVar7 + ~uVar8;
        cVar4 = *pcVar10;
      }
    }
  }
  return (char *)CONCAT22(unaff_SS,pcVar9);
}


