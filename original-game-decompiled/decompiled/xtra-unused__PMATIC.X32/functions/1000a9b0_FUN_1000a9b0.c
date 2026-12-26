
/* ==== FUN_1000a9b0 @ 1000a9b0 ==== 
 * signature: undefined __stdcall FUN_1000a9b0(void)
 * body: 1000a9b0-1000a9e0
 */

void FUN_1000a9b0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000a9e1;
  local_8 = 0xffffffff;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000a9eb();
  *unaff_FS_OFFSET = local_10;
  return;
}


