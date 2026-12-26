
/* ==== FUN_10009c0e @ 10009c0e ==== 
 * signature: undefined FUN_10009c0e(void)
 * body: 10009c0e-10009ce7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10009c0e(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    if (*(int *)(unaff_EBP + -0x44) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(puVar2 + -8) = 0x10009c2e;
      FUN_10007689(*(undefined4 *)(puVar2 + -4));
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
    *(undefined4 *)(puVar2 + -8) = 0x10009c3a;
    FUN_10007294(*(undefined4 *)(puVar2 + -4));
  }
  if (*(int *)(unaff_EBP + -0x38) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
      pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x10009c67;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x10009c7d;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x40) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar5 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar5 = 0x10009c9d;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar6 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar6 = 0x10009cbd;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x4c);
  if (*(int *)(unaff_EBP + -0x24) == 0) {
    *(undefined4 *)(unaff_EBP + -0x24) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x10009ce0;
  FUN_1000a158();
  FUN_10009ce8();
  return;
}


