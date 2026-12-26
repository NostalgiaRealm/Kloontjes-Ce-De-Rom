
/* ==== FUN_10001960 @ 10001960 ==== 
 * signature: undefined __stdcall FUN_10001960(void)
 * body: 10001960-10001996
 */

void FUN_10001960(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001997;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100019a1();
  *unaff_FS_OFFSET = local_10;
  return;
}


