
/* ==== FUN_1000ab50 @ 1000ab50 ==== 
 * signature: undefined __stdcall FUN_1000ab50(void)
 * body: 1000ab50-1000ab86
 */

void FUN_1000ab50(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000ab87;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000ab91();
  *unaff_FS_OFFSET = local_10;
  return;
}


