
/* ==== FUN_10018e6a @ 10018e6a ==== 
 * signature: undefined4 __stdcall FUN_10018e6a(UINT param_1, undefined4 param_2, UINT param_3)
 * body: 10018e6a-10018edf
 */

undefined4 FUN_10018e6a(UINT param_1,undefined4 param_2,UINT param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_20 [3];
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10018ee0;
  *unaff_FS_OFFSET = &local_10;
  FUN_10012add(local_20);
  local_8 = 0;
  FUN_10012e63(local_20,param_1);
  if (param_3 == 0xffffffff) {
    param_3 = param_1;
  }
  local_14 = (**(code **)(*DAT_10021e40 + 0x6c))(local_20[0],param_2,param_3);
  local_8 = 0xffffffff;
  FUN_10018eea();
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


