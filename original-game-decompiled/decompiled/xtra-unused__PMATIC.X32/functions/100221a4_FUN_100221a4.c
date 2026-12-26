
/* ==== FUN_100221a4 @ 100221a4 ==== 
 * signature: undefined4 * __fastcall FUN_100221a4(undefined4 * param_1)
 * body: 100221a4-100221ef
 */

undefined4 * __fastcall FUN_100221a4(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100221f0;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001c574(param_1);
  *param_1 = &PTR_FUN_10033688;
  param_1[0xc] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


