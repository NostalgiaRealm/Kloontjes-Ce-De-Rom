
/* ==== FUN_1000f426 @ 1000f426 ==== 
 * signature: undefined FUN_1000f426(void)
 * body: 1000f426-1000f4c1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000f426(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x58) != 0) {
    if (*(int *)(unaff_EBP + -0x3c) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x58);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0x10);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + 0x10) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x1000f44d;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x58);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0x10);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 0x10) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x1000f45d;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x48) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x48);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0x10);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + 0x10) + 0x24);
      puVar5 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar5 = 0x1000f481;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x48);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0x10);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 0x10) + 0x14);
    puVar6 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar6 = 0x1000f491;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x54) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 0x14);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0x10);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 0x10) + 0x24);
    puVar7 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar7 = 0x1000f4ab;
    (*pcVar1)();
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -100);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x68);
  *(undefined4 *)(puVar2 + -0xc) = 0x1000f4b8;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


