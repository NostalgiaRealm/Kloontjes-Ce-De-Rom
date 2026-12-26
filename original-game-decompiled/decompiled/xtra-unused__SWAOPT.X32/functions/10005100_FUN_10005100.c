
/* ==== FUN_10005100 @ 10005100 ==== 
 * signature: int __thiscall FUN_10005100(void * this, byte param_1)
 * body: 10005100-1000514e
 */

int __thiscall FUN_10005100(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000514f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10005159();
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


