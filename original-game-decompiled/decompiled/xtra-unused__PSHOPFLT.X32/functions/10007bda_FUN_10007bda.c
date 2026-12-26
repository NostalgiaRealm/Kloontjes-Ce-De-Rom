
/* ==== FUN_10007bda @ 10007bda ==== 
 * signature: undefined FUN_10007bda(void)
 * body: 10007bda-10007c7e
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10007bda(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  
  puVar3 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x120) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x120);
    *(undefined4 *)(puVar3 + -8) = 0x10007bf6;
    FUN_100072f9(*(undefined4 *)(puVar3 + -4));
  }
  if (*(int *)(unaff_EBP + -0x130) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x2c);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + 8) + 0x18) + 0x24);
    puVar4 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar4 = 0x10007c1f;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x124) != 0) {
    if (*(int *)(unaff_EBP + -300) != 0) {
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x124);
      *(undefined4 *)(puVar3 + -8) = 0x10007c45;
      FUN_10007689(*(undefined4 *)(puVar3 + -4));
    }
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x124);
    *(undefined4 *)(puVar3 + -8) = 0x10007c54;
    FUN_10007294(*(undefined4 *)(puVar3 + -4));
  }
  *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x134);
  *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(unaff_EBP + -0x138);
  *(undefined4 *)(puVar3 + -0xc) = 0x10007c6a;
  FUN_10009fc0(*(undefined4 *)(puVar3 + -8),*(undefined4 *)(puVar3 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x124);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


