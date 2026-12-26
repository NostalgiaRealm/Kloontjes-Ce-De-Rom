
/* ==== FUN_100025db @ 100025db ==== 
 * signature: undefined FUN_100025db(void)
 * body: 100025db-10002640
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_100025db(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  
  puVar3 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x134) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x2c);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x20) + 0x18) + 0x24);
    puVar4 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar4 = 0x10002604;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(puVar3 + -8) = 0x10002618;
    FreeLibrary(*(HMODULE *)(puVar3 + -4));
  }
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x13c);
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


