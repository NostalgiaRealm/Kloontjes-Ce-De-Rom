
/* ==== FUN_1000ab00 @ 1000ab00 ==== 
 * signature: undefined __stdcall FUN_1000ab00(void)
 * body: 1000ab00-1000ab36
 */

void FUN_1000ab00(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000ab37;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000ab41();
  *unaff_FS_OFFSET = local_10;
  return;
}


