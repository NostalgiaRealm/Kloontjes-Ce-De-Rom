
/* ==== FUN_100096ad @ 100096ad ==== 
 * signature: undefined FUN_100096ad(void)
 * body: 100096ad-10009746
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100096ad(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_EBP;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x100096d3;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
      pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x24);
      puVar4 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar4 = 0x100096fd;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -0x28) + 0x18) + 0x14);
    puVar5 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar5 = 0x10009713;
    (*pcVar1)();
    **(undefined4 **)(unaff_EBP + 0xc) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x38);
  if (*(int *)(unaff_EBP + -0x24) == 0) {
    *(undefined4 *)(unaff_EBP + -0x24) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0x1000973f;
  FUN_1000a158();
  FUN_10009747();
  return;
}


