
/* ==== FUN_1000ce64 @ 1000ce64 ==== 
 * signature: undefined FUN_1000ce64(void)
 * body: 1000ce64-1000cee5
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000ce64(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x134) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x134);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x1000ce91;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x134);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x1000cea4;
    (*pcVar1)();
  }
  puVar5 = puVar2;
  if (*(int *)(unaff_EBP + -0x140) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x140);
    puVar5 = puVar2 + -8;
    *(undefined4 *)(puVar2 + -8) = 0x1000cebe;
    _lclose(*(HFILE *)(puVar2 + -4));
  }
  *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + -0x144);
  *(undefined4 *)(puVar5 + -8) = *(undefined4 *)(unaff_EBP + -0x148);
  *(undefined4 *)(puVar5 + -0xc) = 0x1000ced1;
  FUN_10009fc0(*(undefined4 *)(puVar5 + -8),*(undefined4 *)(puVar5 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000cee6();
  return;
}


