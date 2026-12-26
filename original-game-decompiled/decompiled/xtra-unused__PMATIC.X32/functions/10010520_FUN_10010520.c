
/* ==== FUN_10010520 @ 10010520 ==== 
 * signature: undefined4 * __fastcall FUN_10010520(undefined4 * param_1)
 * body: 10010520-1001056a
 */

undefined4 * __fastcall FUN_10010520(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001056b;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000d610(param_1);
  *unaff_FS_OFFSET = local_10;
  *param_1 = &PTR_FUN_10030460;
  return param_1;
}


