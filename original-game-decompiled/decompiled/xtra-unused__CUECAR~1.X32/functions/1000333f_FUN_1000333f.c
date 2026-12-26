
/* ==== FUN_1000333f @ 1000333f ==== 
 * signature: undefined4 __stdcall FUN_1000333f(void)
 * body: 1000333f-1000345b
 */

undefined4 FUN_1000333f(void)

{
  CWnd *pCVar1;
  int iVar2;
  undefined4 uVar3;
  void *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(void **)(unaff_EBP + -0x14) = this;
  iVar2 = FUN_100111e3(this,*(int *)(unaff_EBP + 8),*(int *)(unaff_EBP + 0xc));
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_1000e9ed(*(void **)(unaff_EBP + -0x14),0,0x4000000,0);
    FUN_1000f0b8((undefined4 *)(unaff_EBP + -0x10));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    CWnd::GetWindowTextA(*(CWnd **)(unaff_EBP + -0x14),(CString *)(unaff_EBP + -0x10));
    FUN_1000f2bd();
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_1000f2bd();
    *(undefined1 *)(unaff_EBP + -4) = 2;
    FUN_1000f2bd();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_1000f2bd();
    *(undefined1 *)(unaff_EBP + -4) = 4;
    uVar3 = FUN_100035ac();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    *(undefined4 *)(unaff_EBP + -0x28) = uVar3;
    FUN_1000345c();
    *(undefined1 *)(unaff_EBP + -4) = 2;
    FUN_10003464();
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_1000346c();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_10003474();
    pCVar1 = *(CWnd **)(unaff_EBP + -0x14);
    *(undefined4 *)(pCVar1 + 0xdc) = *(undefined4 *)(unaff_EBP + 0x10);
    FUN_1000348e(pCVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_10003486();
    uVar3 = *(undefined4 *)(unaff_EBP + -0x28);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}


