
/* ==== FUN_1001e478 @ 1001e478 ==== 
 * signature: int __thiscall FUN_1001e478(void * this, byte param_1)
 * body: 1001e478-1001e4c5
 */

int __thiscall FUN_1001e478(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001e4c6;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1001e4d0();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


