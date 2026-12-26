
/* ==== FUN_100280fe @ 100280fe ==== 
 * signature: undefined4 * __fastcall FUN_100280fe(undefined4 * param_1)
 * body: 100280fe-10028153
 */

undefined4 * __fastcall FUN_100280fe(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10028154;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001ea27(param_1);
  local_8 = 0;
  *param_1 = &PTR_FUN_10031fa0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  FUN_10028166((int)param_1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


