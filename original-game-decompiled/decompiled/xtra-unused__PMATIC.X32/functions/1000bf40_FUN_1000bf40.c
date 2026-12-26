
/* ==== FUN_1000bf40 @ 1000bf40 ==== 
 * signature: int __thiscall FUN_1000bf40(void * this, byte param_1)
 * body: 1000bf40-1000bf8e
 */

int __thiscall FUN_1000bf40(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000bf8f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000bf99();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


