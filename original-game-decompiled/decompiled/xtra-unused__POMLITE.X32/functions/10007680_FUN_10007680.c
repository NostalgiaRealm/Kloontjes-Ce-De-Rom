
/* ==== FUN_10007680 @ 10007680 ==== 
 * signature: undefined __fastcall FUN_10007680(undefined4 * param_1)
 * body: 10007680-100076bc
 */

void __fastcall FUN_10007680(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100076bd;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_100260c0;
  FUN_100076c7();
  *unaff_FS_OFFSET = local_10;
  return;
}


