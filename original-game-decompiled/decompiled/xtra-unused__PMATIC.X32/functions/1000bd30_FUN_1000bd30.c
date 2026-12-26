
/* ==== FUN_1000bd30 @ 1000bd30 ==== 
 * signature: undefined __stdcall FUN_1000bd30(void)
 * body: 1000bd30-1000bd66
 */

void FUN_1000bd30(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000bd67;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000bd71();
  *unaff_FS_OFFSET = local_10;
  return;
}


