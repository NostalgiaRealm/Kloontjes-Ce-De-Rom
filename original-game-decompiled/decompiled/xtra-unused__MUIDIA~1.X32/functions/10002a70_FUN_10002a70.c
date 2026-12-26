
/* ==== FUN_10002a70 @ 10002a70 ==== 
 * signature: undefined4 __stdcall FUN_10002a70(undefined4 param_1, int param_2)
 * body: 10002a70-10002b2d
 */

undefined4 FUN_10002a70(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *this;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_1c;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10002b60;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  local_8 = 0;
  iVar1 = FUN_10013c20(0xa5c);
  local_8._0_1_ = 1;
  this = (undefined4 *)0x0;
  if (iVar1 != 0) {
    this = (undefined4 *)FUN_1000d5e0(iVar1);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (this != (undefined4 *)0x0) {
    FUN_1000ddf0(this,param_2);
    FUN_1000de00(this,0);
    if (this != (undefined4 *)0x0) {
      local_1c = FUN_1000de10(this);
    }
  }
  local_8 = 0xffffffff;
  if (this != (undefined4 *)0x0) {
    FUN_1000dc10((int)this);
    FUN_10013d60((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


