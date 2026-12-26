
/* ==== FUN_1000bdf0 @ 1000bdf0 ==== 
 * signature: int __thiscall FUN_1000bdf0(void * this, byte param_1)
 * body: 1000bdf0-1000be3e
 */

int __thiscall FUN_1000bdf0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000be3f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000be49();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


