
/* ==== FUN_100054b0 @ 100054b0 ==== 
 * signature: undefined __stdcall FUN_100054b0(void)
 * body: 100054b0-100054e6
 */

void FUN_100054b0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100054e7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100054f1();
  *unaff_FS_OFFSET = local_10;
  return;
}


