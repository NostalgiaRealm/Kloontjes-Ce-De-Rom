
/* ==== FUN_1001bba0 @ 1001bba0 ==== 
 * signature: undefined4 * __thiscall FUN_1001bba0(void * this, int param_1, int param_2)
 * body: 1001bba0-1001bc0e
 */

undefined4 * __thiscall FUN_1001bba0(void *this,int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001bc18;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001b9d0(this,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FID_conflict__scalar_deleting_destructor__10039b2c;
  FUN_1001bdad((int)this);
  uVar1 = FUN_1001bb6c(this,param_1);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  local_8 = 0xffffffff;
  puVar2 = (undefined4 *)FUN_1001bc22();
  return puVar2;
}


