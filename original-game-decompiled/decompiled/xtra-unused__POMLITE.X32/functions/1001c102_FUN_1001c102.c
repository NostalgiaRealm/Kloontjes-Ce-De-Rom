
/* ==== FUN_1001c102 @ 1001c102 ==== 
 * signature: undefined __stdcall FUN_1001c102(void)
 * body: 1001c102-1001c145
 */

void FUN_1001c102(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001c151;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_1001c146();
  local_8 = 0xffffffff;
  FUN_1001c15b();
  *unaff_FS_OFFSET = local_10;
  return;
}


