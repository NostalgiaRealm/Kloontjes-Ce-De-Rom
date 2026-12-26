
/* ==== FUN_1000d3a0 @ 1000d3a0 ==== 
 * signature: int __thiscall FUN_1000d3a0(void * this, undefined4 param_1)
 * body: 1000d3a0-1000d41a
 */

int __thiscall FUN_1000d3a0(void *this,undefined4 param_1)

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
  pcStack_c = FUN_1000d423;
  *unaff_FS_OFFSET = &local_10;
  local_18 = 0;
  local_14 = 0;
  local_1c = FUN_10015540(this,0x1e,&local_18);
  if (local_1c == 0) {
    FUN_100158c0(local_38,&local_18,1);
    local_8 = 0;
    local_1c = FUN_100162e0(local_38,param_1);
    local_8 = 0xffffffff;
    FUN_1000d41b();
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


