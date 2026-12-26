
/* ==== FUN_1000bd80 @ 1000bd80 ==== 
 * signature: int __thiscall FUN_1000bd80(void * this, byte param_1)
 * body: 1000bd80-1000bdce
 */

int __thiscall FUN_1000bd80(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000bdcf;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000bdd9();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


