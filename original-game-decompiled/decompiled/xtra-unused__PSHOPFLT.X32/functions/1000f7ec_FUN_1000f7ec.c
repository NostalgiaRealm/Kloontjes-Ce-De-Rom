
/* ==== FUN_1000f7ec @ 1000f7ec ==== 
 * signature: undefined FUN_1000f7ec(void)
 * body: 1000f7ec-1000f842
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000f7ec(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    if (*(int *)(unaff_EBP + -0x174) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x1000f816;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x1000f826;
    (*pcVar1)();
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x180);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x184);
  *(undefined4 *)(puVar2 + -0xc) = 0x1000f839;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


