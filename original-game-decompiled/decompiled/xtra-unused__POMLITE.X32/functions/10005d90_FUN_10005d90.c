
/* ==== FUN_10005d90 @ 10005d90 ==== 
 * signature: undefined __stdcall FUN_10005d90(void)
 * body: 10005d90-10005dc6
 */

void FUN_10005d90(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10005dc7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10005dd1();
  *unaff_FS_OFFSET = local_10;
  return;
}


