
/* ==== FUN_10004371 @ 10004371 ==== 
 * signature: undefined FUN_10004371(void)
 * body: 10004371-100043e1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10004371(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10004394;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x100043b7;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x38);
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x100043da;
  FUN_1000a158();
  FUN_100043e2();
  return;
}


