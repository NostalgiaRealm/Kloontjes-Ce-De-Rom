
/* ==== FUN_10003680 @ 10003680 ==== 
 * signature: int __thiscall FUN_10003680(void * this, byte param_1)
 * body: 10003680-100036ce
 */

int __thiscall FUN_10003680(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100036cf;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100036d9();
  if ((param_1 & 1) != 0) {
    FUN_10013d60((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


