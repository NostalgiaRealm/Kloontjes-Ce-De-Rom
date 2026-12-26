
/* ==== FUN_100046be @ 100046be ==== 
 * signature: undefined FUN_100046be(void)
 * body: 100046be-1000478d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100046be(void)

{
  undefined1 *puVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int unaff_EBP;
  
  puVar1 = *(undefined1 **)(unaff_EBP + -0x18);
  puVar3 = puVar1;
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    *(undefined4 *)(puVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
    puVar3 = puVar1 + -8;
    *(undefined4 *)(puVar1 + -8) = 0x100046e3;
    FreeResource(*(HGLOBAL *)(puVar1 + -4));
  }
  if (*(int *)(unaff_EBP + -0x38) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
      *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
      pcVar2 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
      puVar4 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar4 = 0x1000470d;
      (*pcVar2)();
    }
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar2 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x14);
    puVar5 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar5 = 0x10004723;
    (*pcVar2)();
  }
  if (*(int *)(unaff_EBP + -0x40) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar2 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar6 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar6 = 0x10004743;
    (*pcVar2)();
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar2 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar7 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar7 = 0x10004763;
    (*pcVar2)();
  }
  *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x4c);
  if (*(int *)(unaff_EBP + -0x24) == 0) {
    *(undefined4 *)(unaff_EBP + -0x24) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar3 + -4) = 0x10004786;
  FUN_1000a158();
  FUN_1000478e();
  return;
}


