
/* ==== FUN_10004860 @ 10004860 ==== 
 * signature: undefined __stdcall FUN_10004860(void)
 * body: 10004860-10004896
 */

void FUN_10004860(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10004897;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100048a1();
  *unaff_FS_OFFSET = local_10;
  return;
}


