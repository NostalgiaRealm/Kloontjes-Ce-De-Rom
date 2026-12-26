
/* ==== FUN_100053c0 @ 100053c0 ==== 
 * signature: undefined __stdcall FUN_100053c0(void)
 * body: 100053c0-100053f6
 */

void FUN_100053c0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100053f7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10005401();
  *unaff_FS_OFFSET = local_10;
  return;
}


