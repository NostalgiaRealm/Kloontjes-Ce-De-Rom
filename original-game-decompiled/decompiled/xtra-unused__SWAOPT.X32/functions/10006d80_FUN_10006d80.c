
/* ==== FUN_10006d80 @ 10006d80 ==== 
 * signature: undefined __stdcall FUN_10006d80(void)
 * body: 10006d80-10006db6
 */

void FUN_10006d80(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10006db7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10006dc1();
  *unaff_FS_OFFSET = local_10;
  return;
}


