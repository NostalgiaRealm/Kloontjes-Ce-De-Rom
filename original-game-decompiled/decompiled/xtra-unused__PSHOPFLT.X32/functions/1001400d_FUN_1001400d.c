
/* ==== FUN_1001400d @ 1001400d ==== 
 * signature: undefined FUN_1001400d(void)
 * body: 1001400d-100140c7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_1001400d(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  
  puVar3 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x50) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x3c);
    *(undefined4 *)(puVar3 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
    puVar4 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar4 = 0x10014031;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    if (*(int *)(unaff_EBP + -0x2c) != 0) {
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar3 + -8) = **(undefined4 **)(unaff_EBP + 8);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
      puVar5 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar5 = 0x10014059;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(puVar3 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x14);
    puVar6 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar6 = 0x1001406d;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x58) != 0) {
    if (*(int *)(unaff_EBP + -0x40) != 0) {
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x58);
      *(undefined4 *)(puVar3 + -8) = **(undefined4 **)(unaff_EBP + 8);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
      puVar7 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar7 = 0x10014095;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x58);
    *(undefined4 *)(puVar3 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x14);
    puVar8 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar8 = 0x100140a9;
    (*pcVar1)();
  }
  *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x5c);
  *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(unaff_EBP + -0x60);
  *(undefined4 *)(puVar3 + -0xc) = 0x100140b6;
  FUN_10009fc0(*(undefined4 *)(puVar3 + -8),*(undefined4 *)(puVar3 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x24);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


