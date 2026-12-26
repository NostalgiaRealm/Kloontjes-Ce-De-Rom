
/* ==== FUN_10006580 @ 10006580 ==== 
 * signature: int __thiscall FUN_10006580(void * this, byte param_1)
 * body: 10006580-100065ce
 */

int __thiscall FUN_10006580(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100065cf;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100065d9();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


