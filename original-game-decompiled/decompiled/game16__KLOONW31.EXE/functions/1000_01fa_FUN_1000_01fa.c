
/* ==== FUN_1000_01fa @ 1000:01fa ==== 
 * signature: undefined1 * __stdcall16far FUN_1000_01fa(void)
 * body: 1000:01fa-1000:02ff
 */

undefined1 * __stdcall16far FUN_1000_01fa(void)

{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int unaff_BP;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar7;
  bool bVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  undefined2 uStack_8;
  undefined2 uStack_6;
  uint *puStack_4;
  undefined2 uStack_2;
  
  uStack_2 = *(undefined2 *)(unaff_BP + 8);
  puStack_4 = (uint *)0x201;
  FUN_1000_09d3();
  puStack_4 = (uint *)&UINT_1628_1628;
  uStack_6 = 0xa98;
  uStack_8 = 0x104;
  s_ColorizeRGBFrom8BitStretch_1628_0a8c[8] = -0x68;
  s_ColorizeRGBFrom8BitStretch_1628_0a8c[9] = '\n';
  s_ColorizeRGBFrom8BitStretch_1628_0a8c._10_2_ = unaff_CS;
  (*(code *)s_ColorizeRGBFrom2BitStretch_1628_0a52._18_2_)();
  puVar4 = &uStack_8;
  uVar2 = (*(code *)s_ColorizeRGBFrom4BitStretch_1628_0a6f._5_2_)();
  if ((uVar2 & 0x400) != 0) {
    s_ColorizeNotSrcBic2_1628_0997[7] = 'Z';
    s_ColorizeNotSrcBic2_1628_0997[8] = '\b';
  }
  uVar7 = *(undefined2 *)(unaff_BP + 8);
  s_ColorizeRGBFrom8BitStretch_1628_0a8c._6_2_ = *(undefined2 *)(char *)0xe;
  iVar5 = *(int *)&DAT_1628_001c;
  iVar6 = *(int *)((int)(undefined4 *)&DAT_1628_0020 + 2);
  do {
    puVar1 = (uint *)(iVar6 + 2);
    iVar6 = iVar6 + 10;
    if ((uint)s_ColorizeRGBFrom8BitStretch_1628_0a8c._4_2_ <= *puVar1) {
      s_ColorizeRGBFrom8BitStretch_1628_0a8c._4_2_ = *puVar1;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  bVar8 = 0xfc01 < (uint)s_ColorizeRGBFrom8BitStretch_1628_0a8c._4_2_;
  s_ColorizeRGBFrom8BitStretch_1628_0a8c._4_2_ =
       s_ColorizeRGBFrom8BitStretch_1628_0a8c._4_2_ + 0x3fe;
  if (bVar8) {
    s_ColorizeRGBFrom8BitStretch_1628_0a8c[4] = '\0';
    s_ColorizeRGBFrom8BitStretch_1628_0a8c[5] = '\0';
  }
  uVar9 = (*(uint *)((int)(undefined2 *)&DAT_1628_000b + 1) & 0x8000) == 0;
  if (!(bool)uVar9) {
    DAT_1628_0032._0_1_ = (char)DAT_1628_0032 + -1;
    uVar9 = (char)DAT_1628_0032 == '\0';
  }
  FUN_1000_07fc();
  FUN_1000_0300();
  if (!(bool)uVar9) {
    uVar7 = *(undefined2 *)(unaff_BP + 8);
    puVar3 = FUN_1000_0381();
    if ((puVar3 != (undefined1 *)0x0) &&
       ((*(int *)0xe == 0 ||
        (uVar10 = FUN_1000_0558(*(int *)0xe,*(undefined2 *)(unaff_BP + 6),uVar7), (int)uVar10 != 0))
       )) {
      iVar5 = *(int *)((int)(undefined4 *)&DAT_1628_0020 + 2);
      for (uVar2 = 1; uVar2 <= *(uint *)&DAT_1628_001c; uVar2 = uVar2 + 1) {
        if (((*(uint *)(iVar5 + 4) & 4) == 0) &&
           (((*(uint *)&DAT_1628_0016 == uVar2 ||
             (((*(uint *)(iVar5 + 4) & 1) != 0 &&
              ((*(int *)(iVar5 + 6) == 0 ||
               (((uVar2 != 1 && (*(int *)(iVar5 + -4) == 0)) && ((*(uint *)(iVar5 + -6) & 1) != 0)))
               ))))) &&
            (uVar10 = FUN_1000_0558(uVar2,*(undefined2 *)(unaff_BP + 6),uVar7), (int)uVar10 == 0))))
        goto LAB_1000_0290;
        iVar5 = iVar5 + 10;
      }
      goto LAB_1000_02f4;
    }
  }
LAB_1000_0290:
  (**(code **)((char *)s_ColorizeRGBFrom4BitStretch_1628_0a6f + 0x19))
            (0x1000,(char *)s_iTime_1628_100d + 3,0,0,0xa0a);
  puVar4 = (undefined2 *)0x0;
LAB_1000_02f4:
  FUN_1000_0350();
  return (undefined1 *)puVar4;
}


