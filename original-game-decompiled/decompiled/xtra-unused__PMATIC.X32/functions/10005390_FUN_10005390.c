
/* ==== FUN_10005390 @ 10005390 ==== 
 * signature: undefined __fastcall FUN_10005390(undefined4 * param_1)
 * body: 10005390-100053cc
 */

void __fastcall FUN_10005390(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100053cd;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_1002ee68;
  FUN_100053d7();
  *unaff_FS_OFFSET = local_10;
  return;
}


