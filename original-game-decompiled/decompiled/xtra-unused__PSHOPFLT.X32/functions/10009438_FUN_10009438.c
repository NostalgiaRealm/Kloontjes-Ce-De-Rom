
/* ==== FUN_10009438 @ 10009438 ==== 
 * signature: undefined FUN_10009438(void)
 * body: 10009438-100094cc
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10009438(void)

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
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x24) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x1000945e;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x20) + 8);
    puVar4 = (undefined4 *)(puVar2 + -8);
    puVar2 = puVar2 + -8;
    *puVar4 = 0x10009474;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x28) != 0) {
    if (*(short *)(unaff_EBP + -0x34) == 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x28) + 0x1c);
      puVar5 = (undefined4 *)(puVar2 + -8);
      puVar2 = puVar2 + -8;
      *puVar5 = 0x10009496;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x28) + 8);
    puVar6 = (undefined4 *)(puVar2 + -8);
    puVar2 = puVar2 + -8;
    *puVar6 = 0x100094a2;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x3c);
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x100094c5;
  FUN_1000a158();
  FUN_100094cd();
  return;
}


