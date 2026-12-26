
/* ==== FUN_1000edc0 @ 1000edc0 ==== 
 * signature: undefined4 * __thiscall FUN_1000edc0(void * this, int param_1, int param_2, undefined4 * param_3)
 * body: 1000edc0-1000ee22
 */

undefined4 * __thiscall FUN_1000edc0(void *this,int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000ee2c;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001ac30(this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_FID_conflict__scalar_deleting_destructor__10039494;
  *(undefined4 *)((int)this + 8) = 2;
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1000ee36();
  return puVar1;
}


