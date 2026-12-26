
/* ==== FUN_10005ca0 @ 10005ca0 ==== 
 * signature: undefined __stdcall FUN_10005ca0(void)
 * body: 10005ca0-10005cd6
 */

void FUN_10005ca0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10005cd7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10005ce1();
  *unaff_FS_OFFSET = local_10;
  return;
}


