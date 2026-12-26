
/* ==== FUN_10003950 @ 10003950 ==== 
 * signature: undefined4 * __thiscall FUN_10003950(void * this, byte param_1)
 * body: 10003950-100039a4
 */

undefined4 * __thiscall FUN_10003950(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100039a5;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_1002e7f8;
  FUN_100039af();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


