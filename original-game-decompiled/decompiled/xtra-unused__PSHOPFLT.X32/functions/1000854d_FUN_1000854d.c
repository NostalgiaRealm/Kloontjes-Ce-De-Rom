
/* ==== FUN_1000854d @ 1000854d ==== 
 * signature: undefined FUN_1000854d(void)
 * body: 1000854d-100085c2
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000854d(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x28) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
    *(undefined4 *)(puVar2 + -8) = 0x10008563;
    FUN_100082d3(*(undefined2 **)(puVar2 + -4));
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x20) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x1000857f;
    (*pcVar1)();
  }
  *(undefined1 *)(unaff_EBP + -0x24) = 1;
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x30);
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(char *)(unaff_EBP + -0x24) == '\x01') {
    *(undefined1 *)(*(int *)(unaff_EBP + -0x20) + 0x2a) = 0;
    *(undefined4 *)(puVar2 + -4) = 0x100085bb;
    FUN_1000a158();
  }
  FUN_100085c3();
  return;
}


