
/* ==== FUN_10025e55 @ 10025e55 ==== 
 * signature: undefined4 * __fastcall FUN_10025e55(undefined4 * param_1)
 * body: 10025e55-10025ec1
 */

undefined4 * __fastcall FUN_10025e55(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10025ecd;
  *unaff_FS_OFFSET = &local_10;
  FUN_100221a4(param_1);
  local_8 = 0;
  FUN_1001b3cf(param_1 + 0x10);
  *param_1 = &PTR_FUN_10032ee8;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0x20;
  param_1[0xf] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


