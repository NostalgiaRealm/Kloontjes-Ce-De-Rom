
/* ==== FUN_10015320 @ 10015320 ==== 
 * signature: int __thiscall FUN_10015320(void * this, int param_1, undefined4 param_2)
 * body: 10015320-100153cc
 */

int __thiscall FUN_10015320(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100153cd;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  local_18 = 0;
  FUN_100158c0(local_38,&local_1c,1);
  local_8 = 0;
  iVar1 = FUN_10015540(this,param_1,&local_1c);
  if (iVar1 != 0) {
    local_1c = 0;
  }
  local_18 = 0;
  local_14 = FUN_10016210(param_2);
  if (local_14 == 0) {
    local_14 = FUN_10015630(this,param_1,&local_1c);
    local_8 = 0xffffffff;
    FUN_100153d7();
  }
  else {
    local_8 = 0xffffffff;
    FUN_100153d7();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


