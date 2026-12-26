
/* ==== FUN_10002311 @ 10002311 ==== 
 * signature: undefined FUN_10002311(void)
 * body: 10002311-10002355
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10002311(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = *(undefined1 **)(unaff_EBP + -0x18);
  puVar2 = puVar1;
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(puVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    puVar2 = puVar1 + -8;
    *(undefined4 *)(puVar1 + -8) = 0x10002339;
    FreeResource(*(HGLOBAL *)(puVar1 + -4));
  }
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x128);
  *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(unaff_EBP + -300);
  *(undefined4 *)(puVar2 + -0xc) = 0x1000234c;
  FUN_10009fc0(*(undefined4 *)(puVar2 + -8),*(undefined4 *)(puVar2 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


