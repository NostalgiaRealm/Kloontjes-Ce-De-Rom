
/* ==== FUN_100075c0 @ 100075c0 ==== 
 * signature: undefined __stdcall FUN_100075c0(void)
 * body: 100075c0-100075f6
 */

void FUN_100075c0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100075f7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10007601();
  *unaff_FS_OFFSET = local_10;
  return;
}


