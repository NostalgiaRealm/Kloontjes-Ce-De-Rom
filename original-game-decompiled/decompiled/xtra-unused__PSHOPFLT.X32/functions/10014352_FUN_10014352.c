
/* ==== FUN_10014352 @ 10014352 ==== 
 * signature: undefined FUN_10014352(void)
 * body: 10014352-100143f2
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10014352(void)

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
  if (*(int *)(unaff_EBP + -0x50) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 0x14) + 0x3c);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0x14);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x24);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x10014376;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    if (*(int *)(unaff_EBP + -0x2c) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0x14);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x24);
      puVar4 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar4 = 0x1001439e;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0x14);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x14);
    puVar5 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar5 = 0x100143b2;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x40) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 0x14) + 0x18);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0x14);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x24);
    puVar6 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar6 = 0x100143d3;
    (*pcVar1)();
  }
  **(undefined4 **)(unaff_EBP + 0x18) = 0;
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x58);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x5c);
  *(undefined4 *)(puVar2 + -0xc) = 0x100143e9;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


