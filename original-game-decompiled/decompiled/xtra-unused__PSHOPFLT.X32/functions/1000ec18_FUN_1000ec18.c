
/* ==== FUN_1000ec18 @ 1000ec18 ==== 
 * signature: undefined FUN_1000ec18(void)
 * body: 1000ec18-1000ec97
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000ec18(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x34) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 0x14) + 0x18);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0x14);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x1000ec3c;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x38) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0x14);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x24);
      puVar4 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar4 = 0x1000ec64;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0x14);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x14);
    puVar5 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar5 = 0x1000ec78;
    (*pcVar1)();
  }
  **(undefined4 **)(unaff_EBP + 0x18) = 0;
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x48);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x4c);
  *(undefined4 *)(puVar2 + -0xc) = 0x1000ec8e;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


