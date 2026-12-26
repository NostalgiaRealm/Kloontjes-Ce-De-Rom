
/* ==== FUN_10013454 @ 10013454 ==== 
 * signature: undefined FUN_10013454(void)
 * body: 10013454-10013509
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10013454(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 8);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10013471;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 8);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x24);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x1001348b;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    if (*(int *)(unaff_EBP + -0x28) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 8);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x24);
      puVar5 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar5 = 0x100134af;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 8);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x14);
    puVar6 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar6 = 0x100134bf;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    if (*(int *)(unaff_EBP + -0x1c) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 8);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x24);
      puVar7 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar7 = 0x100134e3;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 8);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 8) + 0x14);
    puVar8 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar8 = 0x100134f3;
    (*pcVar1)();
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x34);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x38);
  *(undefined4 *)(puVar2 + -0xc) = 0x10013500;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


