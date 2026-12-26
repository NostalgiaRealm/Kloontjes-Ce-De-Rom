
/* ==== FUN_1000a4a0 @ 1000a4a0 ==== 
 * signature: undefined __stdcall FUN_1000a4a0(void)
 * body: 1000a4a0-1000a4d6
 */

void FUN_1000a4a0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000a4d7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000a4e1();
  *unaff_FS_OFFSET = local_10;
  return;
}


