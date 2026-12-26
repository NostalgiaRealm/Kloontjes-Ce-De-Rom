
/* ==== FUN_10004ee0 @ 10004ee0 ==== 
 * signature: int __thiscall FUN_10004ee0(void * this, byte param_1)
 * body: 10004ee0-10004f2e
 */

int __thiscall FUN_10004ee0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10004f2f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10004f39();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


