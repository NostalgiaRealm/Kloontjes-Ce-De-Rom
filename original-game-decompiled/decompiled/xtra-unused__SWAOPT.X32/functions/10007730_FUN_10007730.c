
/* ==== FUN_10007730 @ 10007730 ==== 
 * signature: undefined __stdcall FUN_10007730(void)
 * body: 10007730-10007766
 */

void FUN_10007730(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10007767;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10007771();
  *unaff_FS_OFFSET = local_10;
  return;
}


