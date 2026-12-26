
/* ==== FUN_10003a76 @ 10003a76 ==== 
 * signature: undefined __stdcall FUN_10003a76(void)
 * body: 10003a76-10003b44;10003b4e-10003be4;10003bee-10003c4c
 */

void FUN_10003a76(void)

{
  int iVar1;
  CException *pCVar2;
  undefined4 uVar3;
  uint *puVar4;
  int unaff_EBP;
  int *piVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined *puVar6;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffa8;
  FUN_1000dc44();
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0x58));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  piVar5 = (int *)(*(int *)(unaff_EBP + 8) + 4);
  iVar1 = FUN_1000130c(*(undefined4 **)(*piVar5 + 8));
  if (iVar1 != 1) goto LAB_10003c2a;
  iVar1 = (**(code **)(**(int **)(*piVar5 + 8) + 0x14))
                    (*(int **)(*piVar5 + 8),DAT_100191ec,unaff_EBP + -0x18);
  *(int *)(unaff_EBP + -0x18) = iVar1;
  if (iVar1 == 0) {
    pCVar2 = (CException *)FUN_1000adb8(8);
    *(CException **)(unaff_EBP + -0x40) = pCVar2;
    *(undefined1 *)(unaff_EBP + -4) = 2;
    uVar3 = 0;
    if (pCVar2 != (CException *)0x0) {
      uVar3 = CException::CException(pCVar2);
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined4 *)(unaff_EBP + -0x44) = uVar3;
    __CxxThrowException_8(unaff_EBP + -0x44,&DAT_100173a0);
  }
  puVar4 = FUN_10001000(0,0xcd);
  *(uint **)(unaff_EBP + -0x14) = puVar4;
  if (puVar4 == (uint *)0x0) {
    pCVar2 = (CException *)FUN_1000adb8(8);
    *(CException **)(unaff_EBP + -0x34) = pCVar2;
    *(undefined1 *)(unaff_EBP + -4) = 3;
    if (pCVar2 == (CException *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CException::CException(pCVar2);
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined4 *)(unaff_EBP + -0x38) = uVar3;
    __CxxThrowException_8(unaff_EBP + -0x38,&DAT_100173a0);
  }
  iVar1 = _atoi(*(char **)(unaff_EBP + -0x14));
  *(int *)(unaff_EBP + -0x2c) = iVar1;
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  iVar1 = FUN_100020b8(*(int **)(*piVar5 + 8));
  if (iVar1 < *(int *)(unaff_EBP + -0x2c)) {
    iVar1 = (**(code **)**(undefined4 **)(*piVar5 + 8))
                      (*(undefined4 **)(*piVar5 + 8),&DAT_10014530,unaff_EBP + -0x1c);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(**(int **)(*piVar5 + 8) + 0xc))
                        (*(int **)(*piVar5 + 8),&DAT_10014890,&DAT_10014520,unaff_EBP + -0x24);
      if (iVar1 == 0) {
        iVar1 = FUN_1000136f(*(undefined4 **)(*piVar5 + 8));
        *(int *)(unaff_EBP + -0x28) = iVar1;
        if (iVar1 == 1) {
          puVar6 = &DAT_100146e0;
        }
        else {
          if (*(int *)(unaff_EBP + -0x28) != 2) goto LAB_10003c0b;
          puVar6 = &DAT_100148d0;
        }
        (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0xc))
                  (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x24),puVar6,0,0)
        ;
      }
LAB_10003c0b:
      (**(code **)(**(int **)(unaff_EBP + -0x1c) + 8))(*(undefined4 *)(unaff_EBP + -0x1c));
    }
  }
  (**(code **)(**(int **)(*piVar5 + 8) + 0x18))
            (*(int **)(*piVar5 + 8),DAT_100191ec,*(undefined4 *)(unaff_EBP + -0x18));
LAB_10003c2a:
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10003c8c();
  FUN_1000dc4d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


