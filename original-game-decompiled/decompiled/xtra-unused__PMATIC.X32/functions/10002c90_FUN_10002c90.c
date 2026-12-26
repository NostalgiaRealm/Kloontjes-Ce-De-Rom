
/* ==== FUN_10002c90 @ 10002c90 ==== 
 * signature: int __thiscall FUN_10002c90(void * this, byte param_1)
 * body: 10002c90-10002ceb
 */

int __thiscall FUN_10002c90(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10002cf7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_10002cec();
  local_8 = 0xffffffff;
  FUN_10002d01();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


