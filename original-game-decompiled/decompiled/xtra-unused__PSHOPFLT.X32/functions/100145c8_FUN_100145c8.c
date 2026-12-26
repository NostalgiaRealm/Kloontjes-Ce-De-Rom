
/* ==== FUN_100145c8 @ 100145c8 ==== 
 * signature: undefined FUN_100145c8(void)
 * body: 100145c8-1001465e
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100145c8(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar3;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(int *)(*(int *)(unaff_EBP + 8) + 0x3c) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x3c);
      *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
      pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24);
      puVar3 = (undefined4 *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      *puVar3 = 0x100145f9;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x3c);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x14);
    puVar4 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar4 = 0x10014610;
    (*pcVar1)();
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x3c) = 0;
  }
  if (*(int *)(*(int *)(unaff_EBP + 8) + 0x40) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x40);
    *(undefined4 *)(puVar2 + -8) = **(undefined4 **)(unaff_EBP + 8);
    pcVar1 = *(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x14);
    puVar5 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar5 = 0x1001463e;
    (*pcVar1)();
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x40) = 0;
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x28);
  *(undefined4 *)(puVar2 + -0xc) = 0x10014655;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


