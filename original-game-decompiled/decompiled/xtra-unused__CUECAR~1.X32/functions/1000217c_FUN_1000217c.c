
/* ==== FUN_1000217c @ 1000217c ==== 
 * signature: undefined __stdcall FUN_1000217c(void)
 * body: 1000217c-100021fe;10002207-10002288;1000229a-1000234f;10002361-1000239d;100023a7-100023f9
 */

void FUN_1000217c(void)

{
  undefined4 *puVar1;
  int iVar2;
  CException *pCVar3;
  undefined4 uVar4;
  CWnd *pCVar5;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xfffffc2c;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0x6c));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  puVar1 = (undefined4 *)**(int **)(unaff_EBP + 8);
  iVar2 = (*(code *)*puVar1)(*(undefined4 *)(unaff_EBP + 8),&DAT_100144a0,unaff_EBP + -0x18);
  *(int *)(unaff_EBP + -0x1c) = iVar2;
  if (iVar2 != 0) {
    pCVar3 = (CException *)FUN_1000adb8(0xc);
    *(CException **)(unaff_EBP + -0x50) = pCVar3;
    *(undefined1 *)(unaff_EBP + -4) = 2;
    if (pCVar3 == (CException *)0x0) {
      pCVar3 = (CException *)0x0;
    }
    else {
      uVar4 = *(undefined4 *)(unaff_EBP + -0x1c);
      *(CException **)(unaff_EBP + -0x5c) = pCVar3;
      CException::CException(pCVar3);
      *(undefined1 *)(unaff_EBP + -4) = 3;
      *(undefined4 *)(pCVar3 + 8) = uVar4;
      *(undefined ***)pCVar3 = &PTR_FUN_10014000;
      *(undefined1 *)(unaff_EBP + -4) = 2;
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(CException **)(unaff_EBP + -0x54) = pCVar3;
    __CxxThrowException_8(unaff_EBP + -0x54,&DAT_10016f80);
  }
  uVar4 = (*(code *)puVar1[5])(*(undefined4 *)(unaff_EBP + 8),DAT_100191ec,unaff_EBP + -0x20);
  *(undefined4 *)(unaff_EBP + -0x20) = uVar4;
  *(undefined2 *)(unaff_EBP + -0x12) = 0;
  iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xb8))
                    (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x34);
  *(int *)(unaff_EBP + -0x1c) = iVar2;
  if (iVar2 != 0) {
    pCVar3 = (CException *)FUN_1000adb8(0xc);
    *(CException **)(unaff_EBP + -0x40) = pCVar3;
    *(undefined1 *)(unaff_EBP + -4) = 4;
    if (pCVar3 == (CException *)0x0) {
      pCVar3 = (CException *)0x0;
    }
    else {
      uVar4 = *(undefined4 *)(unaff_EBP + -0x1c);
      *(CException **)(unaff_EBP + -0x4c) = pCVar3;
      CException::CException(pCVar3);
      *(undefined1 *)(unaff_EBP + -4) = 5;
      *(undefined4 *)(pCVar3 + 8) = uVar4;
      *(undefined ***)pCVar3 = &PTR_FUN_10014000;
      *(undefined1 *)(unaff_EBP + -4) = 4;
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(CException **)(unaff_EBP + -0x44) = pCVar3;
    __CxxThrowException_8(unaff_EBP + -0x44,&DAT_10016f80);
  }
  (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xa8))
            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -100,unaff_EBP + -0x3c);
  pCVar5 = CWnd::FromHandle(*(HWND__ **)(unaff_EBP + -0x3c));
  *(CWnd **)(unaff_EBP + -0x38) = pCVar5;
  FUN_10003662();
  FUN_10002b79();
  *(undefined1 *)(unaff_EBP + -4) = 6;
  uVar4 = FUN_1000e572((CDialog *)(unaff_EBP + -0x3d4));
  *(short *)(unaff_EBP + -0x12) = (short)uVar4;
  iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xbc))
                    (*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x34));
  *(int *)(unaff_EBP + -0x1c) = iVar2;
  if (iVar2 != 0) {
    pCVar3 = (CException *)FUN_1000adb8(0xc);
    *(CException **)(unaff_EBP + -0x24) = pCVar3;
    *(undefined1 *)(unaff_EBP + -4) = 7;
    if (pCVar3 == (CException *)0x0) {
      pCVar3 = (CException *)0x0;
    }
    else {
      uVar4 = *(undefined4 *)(unaff_EBP + -0x1c);
      *(CException **)(unaff_EBP + -0x30) = pCVar3;
      CException::CException(pCVar3);
      *(undefined1 *)(unaff_EBP + -4) = 8;
      *(undefined4 *)(pCVar3 + 8) = uVar4;
      *(undefined ***)pCVar3 = &PTR_FUN_10014000;
      *(undefined1 *)(unaff_EBP + -4) = 7;
    }
    *(undefined1 *)(unaff_EBP + -4) = 6;
    *(CException **)(unaff_EBP + -0x28) = pCVar3;
    __CxxThrowException_8(unaff_EBP + -0x28,&DAT_10016f80);
  }
  FUN_100020b8(*(int **)(unaff_EBP + 8));
  FUN_10002125(*(int **)(unaff_EBP + 8));
  if (*(short *)(unaff_EBP + -0x12) == 0x12d) {
    FUN_1000245c();
  }
  else if (*(short *)(unaff_EBP + -0x12) == 0x12e) {
    FUN_10002804();
  }
  (*(code *)puVar1[6])
            (*(undefined4 *)(unaff_EBP + 8),DAT_100191ec,*(undefined4 *)(unaff_EBP + -0x20));
  (**(code **)(**(int **)(unaff_EBP + -0x18) + 8))(*(undefined4 *)(unaff_EBP + -0x18));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_100023fa();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002454();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


