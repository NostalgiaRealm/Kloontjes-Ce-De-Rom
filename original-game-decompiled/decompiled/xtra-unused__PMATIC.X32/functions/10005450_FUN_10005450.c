
/* ==== FUN_10005450 @ 10005450 ==== 
 * signature: undefined __fastcall FUN_10005450(undefined4 * param_1)
 * body: 10005450-1000548c
 */

void __fastcall FUN_10005450(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000548d;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_1002ed28;
  FUN_10005497();
  *unaff_FS_OFFSET = local_10;
  return;
}


