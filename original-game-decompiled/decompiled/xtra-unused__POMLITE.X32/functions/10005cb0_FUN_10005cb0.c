
/* ==== FUN_10005cb0 @ 10005cb0 ==== 
 * signature: undefined __stdcall FUN_10005cb0(void)
 * body: 10005cb0-10005ce0
 */

void FUN_10005cb0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10005ce1;
  local_8 = 0xffffffff;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ceb();
  *unaff_FS_OFFSET = local_10;
  return;
}


