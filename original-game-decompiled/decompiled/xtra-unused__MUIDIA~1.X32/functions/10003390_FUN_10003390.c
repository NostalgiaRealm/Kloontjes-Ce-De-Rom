
/* ==== FUN_10003390 @ 10003390 ==== 
 * signature: undefined __stdcall FUN_10003390(void)
 * body: 10003390-100033c6
 */

void FUN_10003390(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100033c7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100033d1();
  *unaff_FS_OFFSET = local_10;
  return;
}


