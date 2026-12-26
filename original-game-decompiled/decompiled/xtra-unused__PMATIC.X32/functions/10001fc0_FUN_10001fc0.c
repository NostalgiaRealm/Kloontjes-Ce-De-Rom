
/* ==== FUN_10001fc0 @ 10001fc0 ==== 
 * signature: int __thiscall FUN_10001fc0(void * this, byte param_1)
 * body: 10001fc0-1000200e
 */

int __thiscall FUN_10001fc0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000200f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10002019();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


