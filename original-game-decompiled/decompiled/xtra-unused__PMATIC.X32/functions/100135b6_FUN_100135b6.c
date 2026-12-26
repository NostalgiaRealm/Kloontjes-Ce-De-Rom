
/* ==== FUN_100135b6 @ 100135b6 ==== 
 * signature: undefined __fastcall FUN_100135b6(undefined4 * param_1)
 * body: 100135b6-100135f2
 */

void __fastcall FUN_100135b6(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100135f3;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_10031c88;
  FUN_100135fd();
  *unaff_FS_OFFSET = local_10;
  return;
}


