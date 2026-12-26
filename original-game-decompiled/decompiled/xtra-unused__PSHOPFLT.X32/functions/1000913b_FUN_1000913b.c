
/* ==== FUN_1000913b @ 1000913b ==== 
 * signature: undefined FUN_1000913b(void)
 * body: 1000913b-100091b0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000913b(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x20) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10009161;
    (*pcVar1)();
  }
  if ((*(short *)(unaff_EBP + -0x2c) == 0) && (*(short *)(unaff_EBP + -0x28) == 1)) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 8);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x1c);
    puVar4 = (undefined4 *)(puVar2 + -8);
    puVar2 = puVar2 + -8;
    *puVar4 = 0x10009186;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x34);
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x100091a9;
  FUN_1000a158();
  FUN_100091b1();
  return;
}


