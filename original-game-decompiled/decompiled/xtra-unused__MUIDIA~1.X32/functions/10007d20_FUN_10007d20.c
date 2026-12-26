
/* ==== FUN_10007d20 @ 10007d20 ==== 
 * signature: undefined __stdcall FUN_10007d20(void)
 * body: 10007d20-10007d56
 */

void FUN_10007d20(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10007d57;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10007d61();
  *unaff_FS_OFFSET = local_10;
  return;
}


