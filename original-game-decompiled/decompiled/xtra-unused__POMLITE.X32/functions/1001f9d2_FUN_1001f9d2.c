
/* ==== FUN_1001f9d2 @ 1001f9d2 ==== 
 * signature: undefined4 * __thiscall FUN_1001f9d2(void * this, byte param_1)
 * body: 1001f9d2-1001fa25
 */

undefined4 * __thiscall FUN_1001f9d2(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001fa26;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_10028e70;
  FUN_1001fa30();
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


