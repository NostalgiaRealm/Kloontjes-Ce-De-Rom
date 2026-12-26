
/* ==== FUN_10001970 @ 10001970 ==== 
 * signature: undefined __stdcall FUN_10001970(void)
 * body: 10001970-100019a6
 */

void FUN_10001970(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100019a7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100019b1();
  *unaff_FS_OFFSET = local_10;
  return;
}


