
/* ==== switchD_1000:0833::caseD_0 @ 1000:085f ==== 
 * signature: undefined __stdcall16near caseD_0(void)
 * body: 1000:085f-1000:08bf;1000:08c6-1000:0940
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_1000:0833::caseD_0(void)

{
  uint *puVar1;
  byte *pbVar2;
  int *piVar3;
  byte bVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  byte bVar8;
  int iVar9;
  undefined2 uVar10;
  uint in_CX;
  int extraout_DX;
  int extraout_DX_00;
  byte *pbVar11;
  int iVar12;
  int unaff_BP;
  uint *puVar13;
  uint *unaff_SI;
  byte *pbVar14;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar15;
  uint in_stack_00000000;
  undefined2 uVar16;
  
code_r0x1000085f:
  puVar13 = (uint *)((int)unaff_SI + 1);
  if ((char)*unaff_SI != -1) {
    FUN_1000_09b0();
    do {
      puVar13 = puVar13 + 2;
      (*(code *)*(undefined2 *)(unaff_BP + -0xc))();
      in_CX = in_CX - 1;
      if (in_CX == 0) goto LAB_1000_0851;
    } while( true );
  }
  uVar10 = *(undefined2 *)(unaff_BP + 10);
LAB_1000_0897:
  do {
    puVar1 = puVar13 + 1;
    puVar13 = puVar13 + 2;
    (*_DAT_1628_0014)(unaff_CS,*puVar1,uVar10);
    if (extraout_DX == 0) {
      FUN_1000_08c0();
      return;
    }
    unaff_CS = 0x1000;
    (*(code *)*(undefined2 *)(unaff_BP + -0xc))();
    in_CX = in_CX - 1;
  } while (in_CX != 0);
LAB_1000_0851:
  do {
    while( true ) {
      if (in_stack_00000000 == 0) {
        return;
      }
      unaff_SI = puVar13 + 1;
      uVar6 = *puVar13;
      in_CX = uVar6 >> 8;
      bVar15 = in_stack_00000000 < in_CX;
      in_stack_00000000 = in_stack_00000000 - in_CX;
      if (bVar15) {
        FUN_1000_08c0();
        return;
      }
      if ((char)uVar6 != -0x10) break;
      do {
        puVar13 = (uint *)((int)unaff_SI + 3);
        FUN_1000_09b0();
        FUN_1000_094b();
        in_CX = in_CX - 1;
        unaff_SI = puVar13;
      } while (in_CX != 0);
    }
    *(undefined2 *)(unaff_BP + -0xc) = *(undefined2 *)((uVar6 & 7) * 2 + 0x9a0);
    unaff_CS = 0x1000;
    switch(uVar6 & 0x18) {
    case 0:
      goto code_r0x1000085f;
    case 8:
      goto switchD_1000_0833_caseD_8;
    case 0x10:
      puVar13 = puVar13 + 2;
      uVar6 = *unaff_SI;
      *(uint *)(unaff_BP + -0x16) = uVar6;
      uVar10 = *(undefined2 *)(*(int *)0x28 + (uVar6 - 1) * 2);
      do {
        uVar16 = *(undefined2 *)(unaff_BP + 10);
        pbVar11 = (byte *)(puVar13[1] + *(int *)&DAT_1628_002a);
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pbVar14 = pbVar11 + bVar8;
        LOCK();
        pbVar2 = pbVar14;
        bVar4 = *pbVar2;
        *pbVar2 = 0;
        UNLOCK();
        (*(code *)s_ColorizeRGBFrom2BitStretch_1628_0a52._22_2_)
                  (0x1000,pbVar11,uVar16,uVar10,CONCAT11(bVar4,bVar8),uVar16);
        *pbVar14 = (byte)((uint)pbVar11 >> 8);
        if (extraout_DX_00 == 0) {
          FUN_1000_08c0();
          return;
        }
        puVar13 = puVar13 + 2;
        (*(code *)*(undefined2 *)(unaff_BP + -0xc))();
        in_CX = in_CX - 1;
      } while (in_CX != 0);
      break;
    case 0x18:
      puVar13 = puVar13 + 2;
      iVar12 = (*unaff_SI & 0xff) * 4;
      uVar10 = *(undefined2 *)(unaff_BP + -4);
      iVar9 = *(int *)(iVar12 + 0x980);
      iVar12 = *(int *)(iVar12 + 0x982);
      do {
        puVar5 = puVar13;
        puVar13 = puVar13 + 1;
        piVar7 = (int *)*puVar5;
        piVar3 = piVar7;
        *piVar3 = *piVar3 + iVar9;
        piVar3 = (int *)((int)piVar7 + 1);
        *piVar3 = *piVar3 + iVar12;
        in_CX = in_CX - 1;
      } while (in_CX != 0);
    }
  } while( true );
switchD_1000_0833_caseD_8:
  puVar13 = puVar13 + 2;
  uVar6 = *unaff_SI;
  *(uint *)(unaff_BP + -0x16) = uVar6;
  uVar10 = *(undefined2 *)(*(int *)0x28 + (uVar6 - 1) * 2);
  goto LAB_1000_0897;
}


