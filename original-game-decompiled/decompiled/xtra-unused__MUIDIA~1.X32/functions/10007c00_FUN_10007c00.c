
/* ==== FUN_10007c00 @ 10007c00 ==== 
 * signature: undefined __stdcall FUN_10007c00(void)
 * body: 10007c00-10007c36
 */

void FUN_10007c00(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10007c37;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10007c41();
  *unaff_FS_OFFSET = local_10;
  return;
}


