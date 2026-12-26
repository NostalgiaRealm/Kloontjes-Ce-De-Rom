
/* ==== FUN_10001e80 @ 10001e80 ==== 
 * signature: int __thiscall FUN_10001e80(void * this, byte param_1)
 * body: 10001e80-10001ece
 */

int __thiscall FUN_10001e80(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001ecf;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10001ed9();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


