
/* ==== FUN_100058a0 @ 100058a0 ==== 
 * signature: undefined __stdcall FUN_100058a0(void)
 * body: 100058a0-100058d6
 */

void FUN_100058a0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100058d7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100058e1();
  *unaff_FS_OFFSET = local_10;
  return;
}


