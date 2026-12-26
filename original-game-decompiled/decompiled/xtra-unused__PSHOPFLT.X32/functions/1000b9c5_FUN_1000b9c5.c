
/* ==== FUN_1000b9c5 @ 1000b9c5 ==== 
 * signature: undefined FUN_1000b9c5(void)
 * body: 1000b9c5-1000ba42
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000b9c5(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar2 = *(undefined1 **)(unaff_EBP + -0x18);
  puVar1 = puVar2;
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    if (*(int *)(unaff_EBP + -0x330) != 0) {
      *(undefined4 *)(unaff_EBP + -0x330) = 0;
    }
    *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    puVar1 = puVar2 + -8;
    *(undefined4 *)(puVar2 + -8) = 0x1000b9f7;
    FreeResource(*(HGLOBAL *)(puVar2 + -4));
  }
  puVar2 = puVar1;
  if (*(int *)(unaff_EBP + -0x674) != 0) {
    if (*(int *)(unaff_EBP + -0x670) != 0) {
      *(undefined4 *)(unaff_EBP + -0x670) = 0;
    }
    *(undefined4 *)(puVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x674);
    puVar2 = puVar1 + -8;
    *(undefined4 *)(puVar1 + -8) = 0x1000ba2f;
    FreeResource(*(HGLOBAL *)(puVar1 + -4));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x66c);
  *(code **)(puVar2 + -8) = FUN_1000ba43;
  FreeLibrary(*(HMODULE *)(puVar2 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


