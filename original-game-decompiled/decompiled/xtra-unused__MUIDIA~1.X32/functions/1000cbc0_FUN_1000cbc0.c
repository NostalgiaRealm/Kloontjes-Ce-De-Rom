
/* ==== FUN_1000cbc0 @ 1000cbc0 ==== 
 * signature: undefined __stdcall FUN_1000cbc0(void)
 * body: 1000cbc0-1000cbf6
 */

void FUN_1000cbc0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000cbf7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000cc01();
  *unaff_FS_OFFSET = local_10;
  return;
}


