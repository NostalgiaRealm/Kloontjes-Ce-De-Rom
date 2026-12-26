
/* ==== FUN_10003040 @ 10003040 ==== 
 * signature: int __thiscall FUN_10003040(void * this, byte param_1)
 * body: 10003040-1000309b
 */

int __thiscall FUN_10003040(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100030a7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_1000309c();
  local_8 = 0xffffffff;
  FUN_100030b1();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


