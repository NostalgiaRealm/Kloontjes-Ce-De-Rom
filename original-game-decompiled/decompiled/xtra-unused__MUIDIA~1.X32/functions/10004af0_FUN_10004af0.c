
/* ==== FUN_10004af0 @ 10004af0 ==== 
 * signature: int __thiscall FUN_10004af0(void * this, byte param_1)
 * body: 10004af0-10004b3e
 */

int __thiscall FUN_10004af0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10004b3f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10004b49();
  if ((param_1 & 1) != 0) {
    FUN_10013d60((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


