
/* ==== FUN_1000a7d0 @ 1000a7d0 ==== 
 * signature: undefined4 * __thiscall FUN_1000a7d0(void * this, uint param_1, int param_2)
 * body: 1000a7d0-1000a82c
 */

undefined4 * __thiscall FUN_1000a7d0(void *this,uint param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a836;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000b1e0(this);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10039324;
  FUN_1000a979(this,param_1,param_2);
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1000a840();
  return puVar1;
}


