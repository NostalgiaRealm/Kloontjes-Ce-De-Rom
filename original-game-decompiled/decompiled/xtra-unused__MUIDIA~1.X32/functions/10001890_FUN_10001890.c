
/* ==== FUN_10001890 @ 10001890 ==== 
 * signature: undefined __stdcall FUN_10001890(void)
 * body: 10001890-100018d5
 */

void FUN_10001890(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100018dc;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_10018590();
  *unaff_FS_OFFSET = local_10;
  return;
}


