
/* ==== FUN_10006f47 @ 10006f47 ==== 
 * signature: undefined4 __stdcall FUN_10006f47(void)
 * body: 10006f47-10006f8f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10006f47(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (DAT_10037470 != 0) {
    DAT_10037470 = 0;
  }
  *(undefined4 *)(iVar1 + -4) = 0x8001f;
  *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)(iVar1 + -0xc) = 0x10006f72;
  __control87(*(uint *)(iVar1 + -8),*(uint *)(iVar1 + -4));
  *(undefined4 *)(iVar1 + -4) = 0x10006f7a;
  __clearfp();
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


