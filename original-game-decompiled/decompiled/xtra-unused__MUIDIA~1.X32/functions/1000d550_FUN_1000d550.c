
/* ==== FUN_1000d550 @ 1000d550 ==== 
 * signature: int __thiscall FUN_1000d550(void * this, undefined4 param_1)
 * body: 1000d550-1000d5ca
 */

int __thiscall FUN_1000d550(void *this,undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_38 [28];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000d5d3;
  *unaff_FS_OFFSET = &local_10;
  local_18 = 0;
  local_14 = 0;
  local_1c = FUN_10015540(this,0x1f,&local_18);
  if (local_1c == 0) {
    FUN_100158c0(local_38,&local_18,1);
    local_8 = 0;
    local_1c = FUN_100160a0(local_38,param_1);
    local_8 = 0xffffffff;
    FUN_1000d5cb();
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


