
/* ==== FUN_1001c1d3 @ 1001c1d3 ==== 
 * signature: undefined FUN_1001c1d3(void)
 * body: 1001c1d3-1001c1dd
 */

void FUN_1001c1d3(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  iVar1 = *(int *)(unaff_EBP + -0x10);
  uStack_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100124b9;
  *unaff_FS_OFFSET = &uStack_10;
  *(undefined ***)(iVar1 + 0x40) = &PTR_FUN_10029218;
  uStack_8 = 0;
  FUN_1000b78a(*(int *)(iVar1 + 0x44));
  uStack_8 = 0xffffffff;
  FUN_100124c3();
  *unaff_FS_OFFSET = uStack_10;
  return;
}


