
/* ==== FUN_10010b30 @ 10010b30 ==== 
 * signature: undefined __stdcall FUN_10010b30(void)
 * body: 10010b30-10010b66
 */

void FUN_10010b30(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10010b67;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10010b71();
  *unaff_FS_OFFSET = local_10;
  return;
}


