
/* ==== FUN_10007950 @ 10007950 ==== 
 * signature: undefined __stdcall FUN_10007950(void)
 * body: 10007950-10007986
 */

void FUN_10007950(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10007987;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10007991();
  *unaff_FS_OFFSET = local_10;
  return;
}


