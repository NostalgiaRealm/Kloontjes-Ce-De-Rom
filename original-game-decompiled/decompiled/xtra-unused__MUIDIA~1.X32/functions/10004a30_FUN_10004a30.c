
/* ==== FUN_10004a30 @ 10004a30 ==== 
 * signature: undefined __stdcall FUN_10004a30(void)
 * body: 10004a30-10004a66
 */

void FUN_10004a30(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10004a67;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10004a71();
  *unaff_FS_OFFSET = local_10;
  return;
}


