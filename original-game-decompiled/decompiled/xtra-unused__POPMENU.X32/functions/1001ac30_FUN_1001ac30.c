
/* ==== FUN_1001ac30 @ 1001ac30 ==== 
 * signature: undefined4 * __thiscall FUN_1001ac30(void * this, int param_1, int param_2, undefined4 * param_3)
 * body: 1001ac30-1001acd3
 */

undefined4 * __thiscall FUN_1001ac30(void *this,int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001acdd;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001bba0(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FID_conflict__scalar_deleting_destructor__100394e4;
  *(undefined4 *)((int)this + 0x120) = 0;
  if (param_3 == (undefined4 *)0x0) {
    FUN_1001acf8((undefined4 *)((int)this + 0x124));
  }
  else {
    *(undefined4 *)((int)this + 0x124) = *param_3;
    *(undefined4 *)((int)this + 0x128) = param_3[1];
    *(undefined4 *)((int)this + 300) = param_3[2];
    *(undefined4 *)((int)this + 0x130) = param_3[3];
  }
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1001ace7();
  return puVar1;
}


