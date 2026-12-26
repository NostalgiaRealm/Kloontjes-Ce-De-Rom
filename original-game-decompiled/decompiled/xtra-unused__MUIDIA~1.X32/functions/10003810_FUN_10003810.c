
/* ==== FUN_10003810 @ 10003810 ==== 
 * signature: undefined __stdcall FUN_10003810(void)
 * body: 10003810-10003846
 */

void FUN_10003810(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10003847;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10003851();
  *unaff_FS_OFFSET = local_10;
  return;
}


