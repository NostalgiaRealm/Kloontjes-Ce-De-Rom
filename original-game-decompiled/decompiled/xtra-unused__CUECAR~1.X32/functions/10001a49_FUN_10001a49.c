
/* ==== FUN_10001a49 @ 10001a49 ==== 
 * signature: undefined4 __stdcall FUN_10001a49(void)
 * body: 10001a49-10001b08
 */

undefined4 FUN_10001a49(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBP;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined *puVar5;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffdc;
  FUN_1000dc44();
  piVar4 = (int *)(*(int *)(unaff_EBP + 8) + 4);
  puVar1 = *(undefined4 **)(*piVar4 + 8);
  iVar3 = (**(code **)*puVar1)(puVar1,&DAT_10014530,unaff_EBP + -0x14);
  *(int *)(unaff_EBP + -0x18) = iVar3;
  if (iVar3 != 0) goto LAB_10001abe;
  iVar3 = FUN_1000136f(*(undefined4 **)(*piVar4 + 8));
  if (iVar3 == 1) {
    puVar5 = &DAT_100146e0;
LAB_10001aa5:
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 0x10))
              (*(undefined4 *)(unaff_EBP + -0x14),*(undefined4 *)(unaff_EBP + 8),puVar5,0);
  }
  else if (iVar3 == 2) {
    puVar5 = &DAT_100148d0;
    goto LAB_10001aa5;
  }
  (**(code **)(**(int **)(unaff_EBP + -0x14) + 8))(*(undefined4 *)(unaff_EBP + -0x14));
LAB_10001abe:
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0x24));
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_1000217c();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10001b1f();
  (**(code **)(**(int **)(unaff_EBP + 8) + 8))(*(undefined4 *)(unaff_EBP + 8));
  FUN_1000dc4d();
  uVar2 = *(undefined4 *)(unaff_EBP + -0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar2;
}


