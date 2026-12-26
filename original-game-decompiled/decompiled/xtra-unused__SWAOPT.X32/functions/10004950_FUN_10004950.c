
/* ==== FUN_10004950 @ 10004950 ==== 
 * signature: undefined __stdcall FUN_10004950(void)
 * body: 10004950-10004986
 */

void FUN_10004950(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10004987;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10004991();
  *unaff_FS_OFFSET = local_10;
  return;
}


