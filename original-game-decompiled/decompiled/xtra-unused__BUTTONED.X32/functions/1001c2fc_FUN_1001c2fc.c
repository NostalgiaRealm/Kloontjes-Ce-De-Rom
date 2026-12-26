
/* ==== FUN_1001c2fc @ 1001c2fc ==== 
 * signature: undefined __stdcall FUN_1001c2fc(void)
 * body: 1001c2fc-1001c447
 */

void FUN_1001c2fc(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  *extraout_ECX = &PTR_FUN_1001f94c;
  *(undefined4 **)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 3;
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x14);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 4;
    FUN_1001c448();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_1001c453();
    FUN_10017017(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x18);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 6;
    FUN_1001c45b();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_1001c466();
    FUN_10017017(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x1c);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 8;
    FUN_1001c46e();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_1001c479();
    FUN_10017017(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x20);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_1001c481();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_1001c48c();
    FUN_10017017(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x24);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 0xc;
    FUN_1001c494();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_1001c49f();
    FUN_10017017(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(unaff_EBP + -0x14);
  if (*(int *)(iVar1 + 0x74) != 0) {
    do {
      pvVar2 = (LPVOID)RemoveHead((void *)(iVar1 + 0x68));
      FUN_10017017(pvVar2);
    } while (*(int *)(*(int *)(unaff_EBP + -0x14) + 0x74) != 0);
  }
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_1001c4a7();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_1001c4b2();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_1001c4bd();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001c4d2();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


