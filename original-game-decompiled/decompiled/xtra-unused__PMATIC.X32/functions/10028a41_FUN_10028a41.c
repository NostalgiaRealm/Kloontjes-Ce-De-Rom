
/* ==== FUN_10028a41 @ 10028a41 ==== 
 * signature: undefined4 * __thiscall FUN_10028a41(void * this, byte param_1)
 * body: 10028a41-10028aa3
 */

undefined4 * __thiscall FUN_10028a41(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10028aa4;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_100329e8;
  FUN_100201f5((int)this);
  local_8 = 0xffffffff;
  FUN_10028aae();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


