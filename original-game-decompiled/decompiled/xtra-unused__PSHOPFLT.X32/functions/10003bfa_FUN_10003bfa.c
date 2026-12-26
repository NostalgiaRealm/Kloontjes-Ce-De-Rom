
/* ==== FUN_10003bfa @ 10003bfa ==== 
 * signature: undefined FUN_10003bfa(void)
 * body: 10003bfa-10003c2f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10003bfa(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = *(undefined1 **)(unaff_EBP + -0x18);
  puVar3 = puVar1;
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(puVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    puVar3 = puVar1 + -8;
    *(undefined4 *)(puVar1 + -8) = 0x10003c11;
    FreeResource(*(HGLOBAL *)(puVar1 + -4));
  }
  *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
  *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(unaff_EBP + -0x28);
  *(undefined4 *)(puVar3 + -0xc) = 0x10003c1e;
  FUN_10009fc0(*(undefined4 *)(puVar3 + -8),*(undefined4 *)(puVar3 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x20);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


