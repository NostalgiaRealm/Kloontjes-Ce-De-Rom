
/* ==== FUN_10028218 @ 10028218 ==== 
 * signature: int __thiscall FUN_10028218(void * this, byte param_1)
 * body: 10028218-10028265
 */

int __thiscall FUN_10028218(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10028266;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10028270();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


