
/* ==== FUN_10010c50 @ 10010c50 ==== 
 * signature: int __thiscall FUN_10010c50(void * this, byte param_1)
 * body: 10010c50-10010c9e
 */

int __thiscall FUN_10010c50(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10010c9f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10010ca9();
  if ((param_1 & 1) != 0) {
    FUN_10013d60((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


