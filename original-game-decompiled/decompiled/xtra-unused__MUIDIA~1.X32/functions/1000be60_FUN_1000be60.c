
/* ==== FUN_1000be60 @ 1000be60 ==== 
 * signature: undefined __stdcall FUN_1000be60(void)
 * body: 1000be60-1000be96
 */

void FUN_1000be60(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000be97;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000bea1();
  *unaff_FS_OFFSET = local_10;
  return;
}


