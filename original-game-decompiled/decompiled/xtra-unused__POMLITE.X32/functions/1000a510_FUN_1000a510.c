
/* ==== FUN_1000a510 @ 1000a510 ==== 
 * signature: int __thiscall FUN_1000a510(void * this, byte param_1)
 * body: 1000a510-1000a55e
 */

int __thiscall FUN_1000a510(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000a55f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000a569();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


