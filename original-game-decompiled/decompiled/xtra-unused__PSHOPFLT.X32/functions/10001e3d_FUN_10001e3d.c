
/* ==== FUN_10001e3d @ 10001e3d ==== 
 * signature: undefined FUN_10001e3d(void)
 * body: 10001e3d-10001ed1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10001e3d(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x48) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10001e63;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x24) + 8);
    puVar4 = (undefined4 *)(puVar2 + -8);
    puVar2 = puVar2 + -8;
    *puVar4 = 0x10001e79;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    if (*(short *)(unaff_EBP + -0x4c) == 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x2c) + 0x1c);
      puVar5 = (undefined4 *)(puVar2 + -8);
      puVar2 = puVar2 + -8;
      *puVar5 = 0x10001e9b;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x2c) + 8);
    puVar6 = (undefined4 *)(puVar2 + -8);
    puVar2 = puVar2 + -8;
    *puVar6 = 0x10001ea7;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x54);
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x10001eca;
  FUN_1000a158();
  FUN_10001ed2();
  return;
}


