
/* ==== FUN_100118ff @ 100118ff ==== 
 * signature: undefined __stdcall FUN_100118ff(void)
 * body: 100118ff-10011a4a
 */

void FUN_100118ff(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014afc;
  *(undefined4 **)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 3;
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x14);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 4;
    FUN_10011a4b();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_10011a56();
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x18);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 6;
    FUN_10011a5e();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_10011a69();
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x1c);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 8;
    FUN_10011a71();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_10011a7c();
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x20);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_10011a84();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_10011a8f();
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x24);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -4) = 0xc;
    FUN_10011a97();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_10011aa2();
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  iVar1 = *(int *)(unaff_EBP + -0x14);
  if (*(int *)(iVar1 + 0x74) != 0) {
    do {
      pvVar2 = (LPVOID)RemoveHead((void *)(iVar1 + 0x68));
      FUN_1000adf8(pvVar2);
    } while (*(int *)(*(int *)(unaff_EBP + -0x14) + 0x74) != 0);
  }
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_10011aaa();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10011ab5();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_10011ac0();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011ad5();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


