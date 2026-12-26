
/* ==== FUN_10010650 @ 10010650 ==== 
 * signature: int __thiscall FUN_10010650(void * this, byte param_1)
 * body: 10010650-1001069e
 */

int __thiscall FUN_10010650(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001069f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_100106a9();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return (int)this;
}


