
/* ==== FUN_1001dd54 @ 1001dd54 ==== 
 * signature: undefined4 * __thiscall FUN_1001dd54(void * this, byte param_1)
 * body: 1001dd54-1001dda7
 */

undefined4 * __thiscall FUN_1001dd54(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001dda8;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_100276a0;
  FUN_1001ddb2();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


