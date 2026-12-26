
/* ==== FUN_100028fe @ 100028fe ==== 
 * signature: undefined __stdcall FUN_100028fe(void)
 * body: 100028fe-10002981;1000298a-100029cd;100029d7-10002a20;10002a2a-10002ac1;10002acb-10002b1a
 */

void FUN_100028fe(void)

{
  int iVar1;
  CException *pCVar2;
  undefined4 uVar3;
  uint *puVar4;
  size_t sVar5;
  size_t sVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  UINT uCommand;
  ULONG_PTR dwData;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffff88;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0x78));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  iVar1 = (**(code **)**(undefined4 **)(unaff_EBP + 8))
                    (*(undefined4 **)(unaff_EBP + 8),&DAT_100144a0,unaff_EBP + -0x14);
  *(int *)(unaff_EBP + -0x24) = iVar1;
  if (iVar1 != 0) {
    pCVar2 = (CException *)FUN_1000adb8(0xc);
    *(CException **)(unaff_EBP + -0x50) = pCVar2;
    *(undefined1 *)(unaff_EBP + -4) = 2;
    if (pCVar2 == (CException *)0x0) {
      pCVar2 = (CException *)0x0;
    }
    else {
      uVar3 = *(undefined4 *)(unaff_EBP + -0x24);
      *(CException **)(unaff_EBP + -0x5c) = pCVar2;
      CException::CException(pCVar2);
      *(undefined1 *)(unaff_EBP + -4) = 3;
      *(undefined4 *)(pCVar2 + 8) = uVar3;
      *(undefined ***)pCVar2 = &PTR_FUN_10014000;
      *(undefined1 *)(unaff_EBP + -4) = 2;
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(CException **)(unaff_EBP + -0x54) = pCVar2;
    __CxxThrowException_8(unaff_EBP + -0x54,&DAT_10016f80);
  }
  iVar1 = FUN_100013ec();
  *(int *)(unaff_EBP + -0x20) = iVar1;
  if (iVar1 == 0) {
    pCVar2 = (CException *)FUN_1000adb8(8);
    *(CException **)(unaff_EBP + -0x44) = pCVar2;
    *(undefined1 *)(unaff_EBP + -4) = 4;
    if (pCVar2 == (CException *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CException::CException(pCVar2);
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined4 *)(unaff_EBP + -0x48) = uVar3;
    __CxxThrowException_8(unaff_EBP + -0x48,&DAT_100173a0);
  }
  puVar4 = FUN_10001000(0,0xc9);
  *(uint **)(unaff_EBP + -0x1c) = puVar4;
  if (puVar4 == (uint *)0x0) {
    pCVar2 = (CException *)FUN_1000adb8(8);
    *(CException **)(unaff_EBP + -0x38) = pCVar2;
    *(undefined1 *)(unaff_EBP + -4) = 5;
    if (pCVar2 == (CException *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CException::CException(pCVar2);
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined4 *)(unaff_EBP + -0x3c) = uVar3;
    __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_100173a0);
  }
  sVar5 = _strlen(*(char **)(unaff_EBP + -0x1c));
  sVar6 = _strlen(*(char **)(unaff_EBP + -0x20));
  puVar4 = (uint *)FUN_1000adb8(sVar5 + sVar6 + 1);
  *(uint **)(unaff_EBP + -0x18) = puVar4;
  FUN_10004530(puVar4,*(uint **)(unaff_EBP + -0x20));
  FUN_10004540(*(uint **)(unaff_EBP + -0x18),*(uint **)(unaff_EBP + -0x1c));
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x20));
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x1c));
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  (**(code **)(**(int **)(unaff_EBP + -0x14) + 0xa8))
            (*(undefined4 *)(unaff_EBP + -0x14),unaff_EBP + -0x6c,unaff_EBP + -0x28);
  dwData = *(ULONG_PTR *)(unaff_EBP + 0xc);
  if (dwData == 0) {
    dwData = 0;
    uCommand = 3;
  }
  else {
    uCommand = 1;
  }
  WinHelpA(*(HWND *)(unaff_EBP + -0x28),*(LPCSTR *)(unaff_EBP + -0x18),uCommand,dwData);
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x18));
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002b71();
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 8))(*(undefined4 *)(unaff_EBP + -0x14));
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


