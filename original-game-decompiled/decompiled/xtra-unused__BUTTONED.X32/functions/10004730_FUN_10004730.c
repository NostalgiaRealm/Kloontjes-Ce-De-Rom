
/* ==== FUN_10004730 @ 10004730 ==== 
 * signature: undefined __fastcall FUN_10004730(undefined4 * param_1)
 * body: 10004730-1000476c
 */

void __fastcall FUN_10004730(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000476d;
  *param_1 = &PTR_FUN_1001f994;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10004777();
  *unaff_FS_OFFSET = local_10;
  return;
}


