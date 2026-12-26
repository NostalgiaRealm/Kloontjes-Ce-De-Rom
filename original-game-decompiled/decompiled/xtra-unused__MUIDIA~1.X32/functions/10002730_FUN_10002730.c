
/* ==== FUN_10002730 @ 10002730 ==== 
 * signature: int __stdcall FUN_10002730(undefined4 param_1, int * param_2, LPCSTR param_3)
 * body: 10002730-100027a3
 */

int FUN_10002730(undefined4 param_1,int *param_2,LPCSTR param_3)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_15;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100027d1;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffd4;
  local_8 = 0;
  FUN_10007d80(&local_15);
  local_8._0_1_ = 1;
  iVar1 = FUN_10007da0(param_2,param_3);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_100027a4();
  *unaff_FS_OFFSET = local_10;
  return iVar1;
}


