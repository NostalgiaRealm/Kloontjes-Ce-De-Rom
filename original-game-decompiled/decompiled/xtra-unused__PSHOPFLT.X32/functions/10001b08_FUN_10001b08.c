
/* ==== FUN_10001b08 @ 10001b08 ==== 
 * signature: undefined FUN_10001b08(void)
 * body: 10001b08-10001ba7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10001b08(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x44) != 0) {
    if (*(int *)(unaff_EBP + -0x40) != 0) {
      *(undefined4 *)(*(int *)(unaff_EBP + -0x44) + 0x40) = *(undefined4 *)(unaff_EBP + -0x40);
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x24) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10001b41;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(puVar2 + -8) = 0x10001b54;
    FUN_100033c0(*(undefined4 **)(puVar2 + -4));
  }
  if ((*(short *)(unaff_EBP + -0x4c) == 0) && (*(char *)(unaff_EBP + -0x48) == '\x01')) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 8);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x1c);
    puVar4 = (undefined4 *)(puVar2 + -8);
    puVar2 = puVar2 + -8;
    *puVar4 = 0x10001b7d;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x54);
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x10001ba0;
  FUN_1000a158();
  FUN_10001ba8();
  return;
}


