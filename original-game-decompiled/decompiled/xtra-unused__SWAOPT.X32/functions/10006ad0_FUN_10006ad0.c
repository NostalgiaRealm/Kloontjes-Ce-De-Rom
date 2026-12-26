
/* ==== FUN_10006ad0 @ 10006ad0 ==== 
 * signature: int __thiscall FUN_10006ad0(void * this, byte param_1)
 * body: 10006ad0-10006b1e
 */

int __thiscall FUN_10006ad0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10006b1f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10006b29();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


