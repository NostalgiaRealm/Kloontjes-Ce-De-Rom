
/* ==== FUN_100142d8 @ 100142d8 ==== 
 * signature: undefined FUN_100142d8(void)
 * body: 100142d8-1001439d;100143a3-10014475
 */

void FUN_100142d8(void)

{
  HFONT pHVar1;
  HGDIOBJ pvVar2;
  int iVar3;
  BOOL BVar4;
  int unaff_EBP;
  LPSIZE psizl;
  
  if (*(char *)(unaff_EBP + -0x118) == '-') {
    *(undefined4 *)(unaff_EBP + -4) = 1;
  }
  else {
    *(undefined4 *)(unaff_EBP + -4) = 0;
  }
  if (*(int *)(unaff_EBP + -4) != 0) {
    *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0xc) = 4;
    iVar3 = CSplitterWnd::IsTracking((CSplitterWnd *)**(undefined4 **)(unaff_EBP + -0x124));
    if (iVar3 != 0) {
      *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x10) = 9;
      FUN_10014476();
      return;
    }
    *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x10) = 7;
    SetTextAlign(*(HDC *)(unaff_EBP + -0xc),*(UINT *)(unaff_EBP + -0x120));
    ReleaseDC(*(HWND *)(unaff_EBP + 8),*(HDC *)(unaff_EBP + -0xc));
    FUN_10014f90(*(void **)(unaff_EBP + -0x124),*(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x10))
    ;
    *(undefined4 *)(unaff_EBP + -8) = 1;
    FUN_100144c0();
    return;
  }
  if (*(int *)(*(int *)(unaff_EBP + -0x124) + 0xc) != 0) {
    DeleteObject(*(HGDIOBJ *)(*(int *)(unaff_EBP + -0x124) + 0xc));
  }
  FUN_100279c3((void *)**(undefined4 **)(unaff_EBP + -0x124),(undefined4 *)(unaff_EBP + -0x128));
  FUN_10027822((void *)**(undefined4 **)(unaff_EBP + -0x124),(int *)(unaff_EBP + -300));
  pHVar1 = CreateFontA(*(int *)(unaff_EBP + -0x128),0,0,0,0,0,0,0,0,0,0,0,0,
                       *(LPCSTR *)(unaff_EBP + -300));
  *(HFONT *)(*(int *)(unaff_EBP + -0x124) + 0xc) = pHVar1;
  if (*(int *)(*(int *)(unaff_EBP + -0x124) + 0xc) == 0) {
    *(undefined4 *)(unaff_EBP + -8) = 0;
    thunk_FUN_10014476();
    return;
  }
  FUN_10006d90();
  pvVar2 = SelectObject(*(HDC *)(unaff_EBP + -0xc),*(HGDIOBJ *)(*(int *)(unaff_EBP + -0x124) + 0xc))
  ;
  *(HGDIOBJ *)(unaff_EBP + -0x1c) = pvVar2;
  psizl = (LPSIZE)(unaff_EBP + -0x18);
  iVar3 = FUN_10002ca0(unaff_EBP + -0x118);
  BVar4 = GetTextExtentPoint32A(*(HDC *)(unaff_EBP + -0xc),(LPCSTR)(unaff_EBP + -0x118),iVar3,psizl)
  ;
  *(BOOL *)(unaff_EBP + -8) = BVar4;
  *(int *)(*(int *)(unaff_EBP + -0x10) + 0xc) =
       *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x10) = *(undefined4 *)(unaff_EBP + -0x14);
  FUN_10006d90();
  SelectObject(*(HDC *)(unaff_EBP + -0xc),*(HGDIOBJ *)(unaff_EBP + -0x1c));
  FUN_10014476();
  return;
}


