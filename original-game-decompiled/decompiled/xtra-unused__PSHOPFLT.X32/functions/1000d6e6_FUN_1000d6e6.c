
/* ==== FUN_1000d6e6 @ 1000d6e6 ==== 
 * signature: undefined FUN_1000d6e6(void)
 * body: 1000d6e6-1000d74c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000d6e6(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  
  puVar1 = *(undefined1 **)(unaff_EBP + -0x18);
  puVar2 = puVar1;
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    *(undefined4 *)(puVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    puVar2 = puVar1 + -8;
    *(undefined4 *)(puVar1 + -8) = 0x1000d70e;
    FreeResource(*(HGLOBAL *)(puVar1 + -4));
  }
  if (*(int *)(unaff_EBP + -0x564) != 0) {
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x564);
    *(undefined4 *)(puVar2 + -8) = 0x1000d73c;
    FreeResource(*(HGLOBAL *)(puVar2 + -4));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000d74d();
  return;
}


