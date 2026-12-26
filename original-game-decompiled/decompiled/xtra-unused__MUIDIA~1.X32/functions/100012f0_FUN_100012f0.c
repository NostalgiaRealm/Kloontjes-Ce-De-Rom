
/* ==== FUN_100012f0 @ 100012f0 ==== 
 * signature: undefined __stdcall FUN_100012f0(void)
 * body: 100012f0-10001335
 */

void FUN_100012f0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000133c;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_10018590();
  *unaff_FS_OFFSET = local_10;
  return;
}


