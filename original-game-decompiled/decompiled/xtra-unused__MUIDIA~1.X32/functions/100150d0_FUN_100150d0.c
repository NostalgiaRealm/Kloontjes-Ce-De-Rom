
/* ==== FUN_100150d0 @ 100150d0 ==== 
 * signature: void * __thiscall FUN_100150d0(void * this, undefined4 param_1, undefined1 param_2)
 * body: 100150d0-10015119
 */

void * __thiscall FUN_100150d0(void *this,undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001511a;
  *unaff_FS_OFFSET = &local_10;
  FUN_10014900(this,param_1,param_2);
  *unaff_FS_OFFSET = local_10;
  return this;
}


