
/* ==== FUN_10025df1 @ 10025df1 ==== 
 * signature: undefined __stdcall FUN_10025df1(void)
 * body: 10025df1-10025e34
 */

void FUN_10025df1(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10025e40;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_10025e35();
  local_8 = 0xffffffff;
  FUN_10025e4a();
  *unaff_FS_OFFSET = local_10;
  return;
}


