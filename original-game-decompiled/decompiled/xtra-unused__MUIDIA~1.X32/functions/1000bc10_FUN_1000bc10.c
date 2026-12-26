
/* ==== FUN_1000bc10 @ 1000bc10 ==== 
 * signature: undefined __stdcall FUN_1000bc10(void)
 * body: 1000bc10-1000bc46
 */

void FUN_1000bc10(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000bc47;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000bc51();
  *unaff_FS_OFFSET = local_10;
  return;
}


