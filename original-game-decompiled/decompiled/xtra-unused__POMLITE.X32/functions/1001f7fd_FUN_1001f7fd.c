
/* ==== FUN_1001f7fd @ 1001f7fd ==== 
 * signature: undefined FUN_1001f7fd(void)
 * body: 1001f7fd-1001f807
 */

void FUN_1001f7fd(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001323e;
  *unaff_FS_OFFSET = &uStack_10;
  *(undefined4 *)(unaff_EBP + -0xe0) = &PTR_FUN_10026d40;
  uStack_8 = 0;
  if (*(int *)(unaff_EBP + -0xc4) != 0) {
    FUN_100142b2(unaff_EBP + -0xe0);
  }
  uStack_8 = 0xffffffff;
  FUN_10013248();
  *unaff_FS_OFFSET = uStack_10;
  return;
}


