
/* ==== FUN_100099b0 @ 100099b0 ==== 
 * signature: undefined __stdcall FUN_100099b0(void)
 * body: 100099b0-100099e6
 */

void FUN_100099b0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100099e7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100099f1();
  *unaff_FS_OFFSET = local_10;
  return;
}


