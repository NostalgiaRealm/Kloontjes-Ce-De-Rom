
/* ==== FUN_10003b10 @ 10003b10 ==== 
 * signature: undefined __stdcall FUN_10003b10(void)
 * body: 10003b10-10003b46
 */

void FUN_10003b10(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10003b47;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10003b51();
  *unaff_FS_OFFSET = local_10;
  return;
}


