
/* ==== FUN_1000e837 @ 1000e837 ==== 
 * signature: undefined FUN_1000e837(void)
 * body: 1000e837-1000e88d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000e837(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x28) != 0) {
    if (*(int *)(unaff_EBP + -0x16c) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x1000e861;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x1000e871;
    (*pcVar1)();
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x174);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x178);
  *(undefined4 *)(puVar2 + -0xc) = 0x1000e884;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


