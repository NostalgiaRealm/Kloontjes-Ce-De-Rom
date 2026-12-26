
/* ==== FUN_10014925 @ 10014925 ==== 
 * signature: undefined FUN_10014925(void)
 * body: 10014925-100149bf
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10014925(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x4c) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x3c);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10014949;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x28) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x10014967;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x40);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
    puVar5 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar5 = 0x10014988;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x40) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x18);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
    puVar6 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar6 = 0x100149a9;
    (*pcVar1)();
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x58);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x5c);
  *(undefined4 *)(puVar2 + -0xc) = 0x100149b6;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


