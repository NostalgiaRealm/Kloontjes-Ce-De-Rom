
/* ==== FUN_10012520 @ 10012520 ==== 
 * signature: undefined4 * __thiscall FUN_10012520(void * this, byte param_1)
 * body: 10012520-10012574
 */

undefined4 * __thiscall FUN_10012520(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10012575;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_100308e8;
  FUN_1001257f();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


