
/* ==== FUN_10002b80 @ 10002b80 ==== 
 * signature: undefined4 * __thiscall FUN_10002b80(void * this, byte param_1)
 * body: 10002b80-10002be3
 */

undefined4 * __thiscall FUN_10002b80(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10002be4;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_1002e510;
  FUN_100216ab((int)this);
  local_8 = 0xffffffff;
  FUN_10002bee();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


