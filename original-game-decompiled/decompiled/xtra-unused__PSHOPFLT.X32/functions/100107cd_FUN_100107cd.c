
/* ==== FUN_100107cd @ 100107cd ==== 
 * signature: undefined FUN_100107cd(void)
 * body: 100107cd-10010835
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100107cd(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(*(int *)(unaff_EBP + 8) + 0x14) != 0) {
    if (*(int *)(unaff_EBP + -0x1c) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x14);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x100107fe;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x14);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x10010815;
    (*pcVar1)();
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x14) = 0;
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
  *(undefined4 *)(puVar2 + -0xc) = 0x1001082c;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


