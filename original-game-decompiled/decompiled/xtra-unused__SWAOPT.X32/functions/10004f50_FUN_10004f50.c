
/* ==== FUN_10004f50 @ 10004f50 ==== 
 * signature: undefined __stdcall FUN_10004f50(void)
 * body: 10004f50-10004f86
 */

void FUN_10004f50(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10004f87;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10004f91();
  *unaff_FS_OFFSET = local_10;
  return;
}


