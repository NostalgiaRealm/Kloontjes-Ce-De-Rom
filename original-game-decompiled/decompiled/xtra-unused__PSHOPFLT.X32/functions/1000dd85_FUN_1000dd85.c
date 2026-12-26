
/* ==== FUN_1000dd85 @ 1000dd85 ==== 
 * signature: undefined FUN_1000dd85(void)
 * body: 1000dd85-1000de00
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_1000dd85(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  
  puVar3 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x32c) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x32c);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x32c) + 8);
    puVar4 = (undefined4 *)(puVar3 + -8);
    puVar3 = puVar3 + -8;
    *puVar4 = 0x1000dda7;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x330) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x330);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x330) + 8);
    *(undefined4 *)(puVar3 + -8) = 0x1000ddc6;
    (*pcVar1)();
  }
  **(undefined1 **)(unaff_EBP + 0xc) = 0;
  *(undefined4 *)(unaff_EBP + -0x120) = *(undefined4 *)(unaff_EBP + -0x478);
  if (-1 < *(int *)(unaff_EBP + -0x120)) {
    *(undefined4 *)(unaff_EBP + -0x120) = 0x80070057;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x120);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


