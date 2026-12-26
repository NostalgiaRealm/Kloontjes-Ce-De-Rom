
/* ==== FUN_10014590 @ 10014590 ==== 
 * signature: undefined __stdcall FUN_10014590(void)
 * body: 10014590-100145c6
 */

void FUN_10014590(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100145c7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100145d1();
  *unaff_FS_OFFSET = local_10;
  return;
}


