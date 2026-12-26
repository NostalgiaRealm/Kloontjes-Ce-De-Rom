
/* ==== FUN_10009ec0 @ 10009ec0 ==== 
 * signature: undefined4 __stdcall FUN_10009ec0(int param_1)
 * body: 10009ec0-10009f09
 */

undefined4 FUN_10009ec0(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [28];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009f12;
  *unaff_FS_OFFSET = &local_10;
  FUN_10008270(local_2c,param_1 + 4,1);
  local_8 = 0xffffffff;
  FUN_10009f0a();
  *unaff_FS_OFFSET = local_10;
  return 0;
}


