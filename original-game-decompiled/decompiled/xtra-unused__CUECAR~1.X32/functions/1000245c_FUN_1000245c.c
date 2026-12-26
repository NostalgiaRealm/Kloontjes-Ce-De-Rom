
/* ==== FUN_1000245c @ 1000245c ==== 
 * signature: undefined __stdcall FUN_1000245c(void)
 * body: 1000245c-100024e2;100024ee-1000253b;10002545-100025a5;100025af-100026eb;100026fd-10002798;100027a2-100027bf
 */

void FUN_1000245c(void)

{
  undefined4 *puVar1;
  int iVar2;
  CException *pCVar3;
  uint *puVar4;
  undefined4 uVar5;
  size_t sVar6;
  size_t sVar7;
  uint *puVar8;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffff50;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0xa0));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100144a0,unaff_EBP + -0x14);
  *(int *)(unaff_EBP + -0x1c) = iVar2;
  if (iVar2 != 0) {
    pCVar3 = (CException *)FUN_1000adb8(0xc);
    *(CException **)(unaff_EBP + -0x78) = pCVar3;
    *(undefined1 *)(unaff_EBP + -4) = 2;
    if (pCVar3 == (CException *)0x0) {
      pCVar3 = (CException *)0x0;
    }
    else {
      uVar5 = *(undefined4 *)(unaff_EBP + -0x1c);
      *(CException **)(unaff_EBP + -0x84) = pCVar3;
      CException::CException(pCVar3);
      *(undefined1 *)(unaff_EBP + -4) = 3;
      *(undefined4 *)(pCVar3 + 8) = uVar5;
      *(undefined ***)pCVar3 = &PTR_FUN_10014000;
      *(undefined1 *)(unaff_EBP + -4) = 2;
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(CException **)(unaff_EBP + -0x7c) = pCVar3;
    __CxxThrowException_8(unaff_EBP + -0x7c,&DAT_10016f80);
  }
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  puVar4 = FUN_10001000(0,0xcb);
  *(uint **)(unaff_EBP + -0x18) = puVar4;
  if (puVar4 == (uint *)0x0) {
    pCVar3 = (CException *)FUN_1000adb8(8);
    *(CException **)(unaff_EBP + -0x6c) = pCVar3;
    *(undefined1 *)(unaff_EBP + -4) = 4;
    if (pCVar3 == (CException *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = CException::CException(pCVar3);
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined4 *)(unaff_EBP + -0x70) = uVar5;
    __CxxThrowException_8(unaff_EBP + -0x70,&DAT_100173a0);
  }
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0xa8));
  *(undefined1 *)(unaff_EBP + -4) = 6;
  iVar2 = FUN_1000136f(puVar1);
  if (iVar2 == 1) {
    puVar4 = (uint *)FUN_100013ec();
    if (puVar4 == (uint *)0x0) {
      pCVar3 = (CException *)FUN_1000adb8(8);
      *(CException **)(unaff_EBP + -0x60) = pCVar3;
      *(undefined1 *)(unaff_EBP + -4) = 7;
      if (pCVar3 == (CException *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = CException::CException(pCVar3);
      }
      *(undefined1 *)(unaff_EBP + -4) = 6;
      *(undefined4 *)(unaff_EBP + -100) = uVar5;
      __CxxThrowException_8(unaff_EBP + -100,&DAT_100173a0);
    }
    sVar6 = _strlen((char *)puVar4);
    sVar7 = _strlen(*(char **)(unaff_EBP + -0x18));
    puVar8 = (uint *)FUN_1000adb8(sVar6 + sVar7 + 1);
    FUN_10004530(puVar8,puVar4);
    FUN_10004540(puVar8,*(uint **)(unaff_EBP + -0x18));
    FUN_1000adf8(puVar4);
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x18));
    *(uint **)(unaff_EBP + -0x18) = puVar8;
    *(char **)(unaff_EBP + -0x24) = s_open_window___10019220;
    sVar6 = _strlen(*(char **)(unaff_EBP + -0x24));
    sVar7 = _strlen(*(char **)(unaff_EBP + -0x18));
    puVar4 = (uint *)FUN_1000adb8(sVar6 + sVar7 + 2);
    FUN_10004530(puVar4,*(uint **)(unaff_EBP + -0x24));
    FUN_10004540(puVar4,*(uint **)(unaff_EBP + -0x18));
    FUN_10004540(puVar4,(uint *)&DAT_1001921c);
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 100))
              (*(undefined4 *)(unaff_EBP + -0x14),puVar4,unaff_EBP + -0xb0);
    FUN_1000adf8(puVar4);
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 0x20))
              (*(undefined4 *)(unaff_EBP + -0x14),&DAT_10019218,unaff_EBP + -0x30);
    iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100147c0,unaff_EBP + -0x20);
    *(int *)(unaff_EBP + -0x1c) = iVar2;
    if (iVar2 != 0) {
      pCVar3 = (CException *)FUN_1000adb8(0xc);
      *(CException **)(unaff_EBP + -0x34) = pCVar3;
      *(undefined1 *)(unaff_EBP + -4) = 8;
      if (pCVar3 == (CException *)0x0) {
        pCVar3 = (CException *)0x0;
      }
      else {
        uVar5 = *(undefined4 *)(unaff_EBP + -0x1c);
        *(CException **)(unaff_EBP + -0x40) = pCVar3;
        CException::CException(pCVar3);
        *(undefined1 *)(unaff_EBP + -4) = 9;
        *(undefined4 *)(pCVar3 + 8) = uVar5;
        *(undefined ***)pCVar3 = &PTR_FUN_10014000;
        *(undefined1 *)(unaff_EBP + -4) = 8;
      }
      *(undefined1 *)(unaff_EBP + -4) = 6;
      *(CException **)(unaff_EBP + -0x38) = pCVar3;
      __CxxThrowException_8(unaff_EBP + -0x38,&DAT_10016f80);
    }
    uVar5 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x20),*(undefined4 *)(unaff_EBP + -0x30),1,
                       unaff_EBP + -0xb0,0);
    *(undefined4 *)(unaff_EBP + -0x1c) = uVar5;
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 0x30))
              (*(undefined4 *)(unaff_EBP + -0x14),unaff_EBP + -0xb0);
  }
  else {
    iVar2 = FUN_1000136f(puVar1);
    if (iVar2 == 2) {
      _atol(*(char **)(unaff_EBP + -0x18));
      FUN_100028fe();
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_100027d2();
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x18));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100027f9();
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 8))(*(undefined4 *)(unaff_EBP + -0x14));
  }
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x20) + 8))(*(undefined4 *)(unaff_EBP + -0x20));
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


