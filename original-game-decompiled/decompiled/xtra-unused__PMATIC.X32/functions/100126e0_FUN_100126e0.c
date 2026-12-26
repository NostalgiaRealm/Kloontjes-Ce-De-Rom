
/* ==== FUN_100126e0 @ 100126e0 ==== 
 * signature: undefined4 * __thiscall FUN_100126e0(void * this, byte param_1)
 * body: 100126e0-10012741
 */

undefined4 * __thiscall FUN_100126e0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001274d;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_100305b8;
  local_8 = 0;
  FUN_10012742();
  local_8 = 0xffffffff;
  FUN_10012757();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


