
/* ==== FUN_10005410 @ 10005410 ==== 
 * signature: undefined __stdcall FUN_10005410(void)
 * body: 10005410-10005446
 */

void FUN_10005410(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10005447;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10005451();
  *unaff_FS_OFFSET = local_10;
  return;
}


