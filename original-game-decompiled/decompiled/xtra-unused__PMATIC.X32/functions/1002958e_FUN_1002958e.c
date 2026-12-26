
/* ==== FUN_1002958e @ 1002958e ==== 
 * signature: undefined FUN_1002958e(void)
 * body: 1002958e-10029598
 */

void FUN_1002958e(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001c20e;
  *unaff_FS_OFFSET = &uStack_10;
  *(undefined4 *)(unaff_EBP + -0xe0) = &PTR_FUN_10031118;
  uStack_8 = 0;
  if (*(int *)(unaff_EBP + -0xc4) != 0) {
    FUN_1001d282(unaff_EBP + -0xe0);
  }
  uStack_8 = 0xffffffff;
  FUN_1001c218();
  *unaff_FS_OFFSET = uStack_10;
  return;
}


