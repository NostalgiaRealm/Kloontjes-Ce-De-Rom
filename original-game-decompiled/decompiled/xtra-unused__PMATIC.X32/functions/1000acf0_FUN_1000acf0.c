
/* ==== FUN_1000acf0 @ 1000acf0 ==== 
 * signature: undefined4 * __fastcall FUN_1000acf0(undefined4 * param_1)
 * body: 1000acf0-1000ad3a
 */

undefined4 * __fastcall FUN_1000acf0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000ad3b;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000d610(param_1);
  *unaff_FS_OFFSET = local_10;
  *param_1 = &PTR_FUN_1002f3f8;
  return param_1;
}


