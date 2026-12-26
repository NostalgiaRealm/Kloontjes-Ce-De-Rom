
/* ==== FUN_10011075 @ 10011075 ==== 
 * signature: undefined FUN_10011075(void)
 * body: 10011075-10011186
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10011075(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    if (*(int *)(unaff_EBP + -0x1c) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x100110a0;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x2c);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x100110b4;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    if (*(int *)(unaff_EBP + -0x34) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x24);
      puVar5 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar5 = 0x100110dc;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x14);
    puVar6 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar6 = 0x100110f0;
    (*pcVar1)();
  }
  if (*(int *)(unaff_EBP + -0x38) != 0) {
    if (*(int *)(unaff_EBP + -0x28) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x24);
      puVar7 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar7 = 0x10011118;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x38);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 0xc);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0xc) + 0x14);
    puVar8 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar8 = 0x1001112c;
    (*pcVar1)();
  }
  *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x40) + 0x4c) = 0;
  *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x40) + 0x54) = 0;
  *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x40) + 0x68) = 0;
  **(undefined4 **)(unaff_EBP + 8) = 0;
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 4) = 0;
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 8) = 0;
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x3c);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x40);
  *(undefined4 *)(puVar2 + -0xc) = 0x1001117d;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


