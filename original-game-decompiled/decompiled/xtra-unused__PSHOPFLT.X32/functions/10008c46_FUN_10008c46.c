
/* ==== FUN_10008c46 @ 10008c46 ==== 
 * signature: undefined FUN_10008c46(void)
 * body: 10008c46-10008db1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10008c46(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  
  puVar3 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x4c) != 0) {
    if (*(int *)(unaff_EBP + -0x30) != 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x4c) != 0) {
        *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x18);
        pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x40) + 0x18) + 0x24);
        puVar4 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar4 = 0x10008c83;
        (*pcVar1)();
      }
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x4c) = 0;
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x50) = 0;
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x18);
      pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x40) + 0x18) + 0x14);
      puVar5 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar5 = 0x10008cb3;
      (*pcVar1)();
    }
    if (*(int *)(unaff_EBP + -0x2c) != 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x54) != 0) {
        *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x18);
        pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x40) + 0x18) + 0x24);
        puVar6 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar6 = 0x10008ce3;
        (*pcVar1)();
      }
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x54) = 0;
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x58) = 0;
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x18);
      pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x40) + 0x18) + 0x14);
      puVar7 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar7 = 0x10008d13;
      (*pcVar1)();
    }
    if (*(int *)(unaff_EBP + -0x28) != 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x68) != 0) {
        *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x18);
        pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x40) + 0x18) + 0x24);
        puVar8 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar8 = 0x10008d43;
        (*pcVar1)();
      }
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x68) = 0;
      *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x4c) + 0x40) + 0x6c) = 0;
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x18);
      pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x40) + 0x18) + 0x14);
      puVar9 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar9 = 0x10008d73;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x2c);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x40) + 0x18) + 0x24);
    *(undefined4 *)(puVar3 + -0xc) = 0x10008d8c;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + -0x54);
  if (*(int *)(unaff_EBP + -0x38) == 0) {
    *(undefined4 *)(unaff_EBP + -0x38) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x38);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


