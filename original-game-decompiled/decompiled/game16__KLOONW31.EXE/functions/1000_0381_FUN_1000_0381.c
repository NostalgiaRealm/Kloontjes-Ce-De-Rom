
/* ==== FUN_1000_0381 @ 1000:0381 ==== 
 * signature: undefined1 * __cdecl16near FUN_1000_0381(void)
 * body: 1000:0381-1000:0431
 */

undefined1 * __cdecl16near FUN_1000_0381(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int extraout_DX;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_DI;
  undefined2 unaff_CS;
  bool bVar9;
  
  iVar3 = *(int *)(unaff_DI + 0x1c);
  iVar6 = *(int *)(unaff_DI + 0x22);
  do {
    if ((*(int *)(iVar6 + 8) == unaff_DI) && (*(int *)(unaff_DI + 8) != iVar6)) {
      if (((*(uint *)(iVar6 + 4) & 1) == 0) || (bVar9 = *(int *)(iVar6 + 6) == unaff_DI, !bVar9)) {
        (*DAT_1628_0010)(unaff_CS);
        iVar2 = extraout_DX;
      }
      else if (bVar9) {
        iVar4 = 0;
        iVar2 = iVar3;
        do {
          iVar4 = iVar4 + 1;
          iVar7 = iVar6 + 10;
          iVar2 = iVar2 + -1;
          iVar5 = iVar6;
          if ((iVar2 == 0) || (*(int *)(unaff_DI + 8) == iVar7)) break;
          piVar1 = (int *)(iVar6 + 0x10);
          iVar5 = iVar7;
          iVar6 = iVar7;
        } while (*piVar1 == unaff_DI);
        iVar6 = 2;
        iVar5 = *(int *)(iVar5 + 6);
        iVar2 = (*(code *)s_ColorizeRGBFrom2BitStretch_1628_0a52._2_2_)(unaff_CS);
        iVar7 = iVar2;
        iVar8 = iVar6;
        if (iVar2 == 0) {
          return (undefined1 *)0x0;
        }
        do {
          unaff_CS = 0x1000;
          iVar4 = iVar4 + -1;
          if ((iVar4 == 0) || (*(int *)(unaff_DI + 8) == iVar8 + 10)) break;
          *(uint *)(iVar8 + 0xe) = *(uint *)(iVar8 + 0xe) | 0x8002;
          *(int *)(iVar8 + 0x12) = iVar7 + -1;
          iVar5 = iVar5 + -1;
          iVar7 = iVar7 + -1;
          iVar8 = iVar8 + 10;
        } while (iVar5 != 0);
      }
      else {
        iVar2 = (*(code *)s_ColorizeRGBFrom2BitStretch_1628_0a52._2_2_)
                          (unaff_CS,*(undefined2 *)(iVar6 + 6),0,2);
      }
      if (iVar2 == 0) {
        return (undefined1 *)0x0;
      }
      *(byte *)(iVar6 + 4) = *(byte *)(iVar6 + 4) | 2;
      *(int *)(iVar6 + 8) = iVar2;
      (*DAT_1628_0024)(unaff_CS,(uint *)&UINT_1628_1628,iVar2);
    }
    iVar6 = iVar6 + 10;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return &stack0x0000;
    }
  } while( true );
}


