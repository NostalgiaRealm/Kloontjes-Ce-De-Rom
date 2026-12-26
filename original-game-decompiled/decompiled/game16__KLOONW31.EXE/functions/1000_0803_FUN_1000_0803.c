
/* ==== FUN_1000_0803 @ 1000:0803 ==== 
 * signature: undefined __cdecl16near FUN_1000_0803(void)
 * body: 1000:0803-1000:0859
 */

void __cdecl16near FUN_1000_0803(void)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  undefined2 uVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  byte bVar8;
  int iVar9;
  undefined2 uVar10;
  uint uVar11;
  uint in_DX;
  int extraout_DX;
  int extraout_DX_00;
  uint *in_BX;
  byte *pbVar12;
  int iVar13;
  int unaff_BP;
  uint *puVar14;
  byte *pbVar15;
  undefined2 unaff_SS;
  bool bVar16;
  undefined2 uVar17;
  
  uVar4 = *(undefined2 *)(unaff_BP + -8);
  *(undefined1 **)(unaff_BP + -0xe) = &stack0xfffa;
  do {
    puVar14 = in_BX + 1;
    uVar6 = *in_BX;
    uVar11 = uVar6 >> 8;
    bVar16 = in_DX < uVar11;
    in_DX = in_DX - uVar11;
    if (bVar16) {
      FUN_1000_08c0();
      return;
    }
    if ((char)uVar6 == -0x10) {
      do {
        in_BX = (uint *)((int)puVar14 + 3);
        FUN_1000_09b0();
        FUN_1000_094b();
        uVar11 = uVar11 - 1;
        puVar14 = in_BX;
      } while (uVar11 != 0);
    }
    else {
      *(undefined2 *)(unaff_BP + -0xc) = *(undefined2 *)((uVar6 & 7) * 2 + 0x9a0);
      switch(uVar6 & 0x18) {
      case 0:
        in_BX = (uint *)((int)in_BX + 3);
        if ((char)*puVar14 == -1) {
          uVar10 = *(undefined2 *)(unaff_BP + 10);
          goto LAB_1000_0897;
        }
        FUN_1000_09b0();
        do {
          in_BX = in_BX + 2;
          (*(code *)*(undefined2 *)(unaff_BP + -0xc))();
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
        break;
      case 8:
        in_BX = in_BX + 2;
        uVar6 = *puVar14;
        *(uint *)(unaff_BP + -0x16) = uVar6;
        uVar10 = *(undefined2 *)(*(int *)0x28 + (uVar6 - 1) * 2);
LAB_1000_0897:
        do {
          puVar14 = in_BX + 1;
          in_BX = in_BX + 2;
          (*(code *)*(undefined2 *)&DAT_1628_0014)(0x1000,*puVar14,uVar10);
          if (extraout_DX == 0) {
            FUN_1000_08c0();
            return;
          }
          (*(code *)*(undefined2 *)(unaff_BP + -0xc))();
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
        break;
      case 0x10:
        in_BX = in_BX + 2;
        uVar6 = *puVar14;
        *(uint *)(unaff_BP + -0x16) = uVar6;
        uVar10 = *(undefined2 *)(*(int *)0x28 + (uVar6 - 1) * 2);
        do {
          uVar17 = *(undefined2 *)(unaff_BP + 10);
          pbVar12 = (byte *)(in_BX[1] + *(int *)&DAT_1628_002a);
          bVar8 = *pbVar12;
          pbVar12 = pbVar12 + 1;
          pbVar15 = pbVar12 + bVar8;
          LOCK();
          pbVar1 = pbVar15;
          bVar3 = *pbVar1;
          *pbVar1 = 0;
          UNLOCK();
          (**(code **)((char *)s_ColorizeRGBFrom2BitStretch_1628_0a52 + 0x16))
                    (0x1000,pbVar12,uVar17,uVar10,CONCAT11(bVar3,bVar8),uVar17);
          *pbVar15 = (byte)((uint)pbVar12 >> 8);
          if (extraout_DX_00 == 0) {
            FUN_1000_08c0();
            return;
          }
          in_BX = in_BX + 2;
          (*(code *)*(undefined2 *)(unaff_BP + -0xc))();
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
        break;
      case 0x18:
        in_BX = in_BX + 2;
        iVar13 = (*puVar14 & 0xff) * 4;
        uVar10 = *(undefined2 *)(unaff_BP + -4);
        iVar9 = *(int *)(iVar13 + 0x980);
        iVar13 = *(int *)(iVar13 + 0x982);
        do {
          puVar5 = in_BX;
          in_BX = in_BX + 1;
          piVar7 = (int *)*puVar5;
          piVar2 = piVar7;
          *piVar2 = *piVar2 + iVar9;
          piVar2 = (int *)((int)piVar7 + 1);
          *piVar2 = *piVar2 + iVar13;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
    }
    if (in_DX == 0) {
      return;
    }
  } while( true );
}


