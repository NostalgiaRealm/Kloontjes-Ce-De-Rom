
/* ==== FUN_100146b0 @ 100146b0 ==== 
 * signature: int __thiscall FUN_100146b0(void * this, byte param_1)
 * body: 100146b0-100146fe
 */

int __thiscall FUN_100146b0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100146ff;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10014709();
  if ((param_1 & 1) != 0) {
    FUN_10013d60((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


