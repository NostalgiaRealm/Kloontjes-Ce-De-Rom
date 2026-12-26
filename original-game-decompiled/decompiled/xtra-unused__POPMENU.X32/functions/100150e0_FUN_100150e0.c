
/* ==== FUN_100150e0 @ 100150e0 ==== 
 * signature: undefined4 * __thiscall FUN_100150e0(void * this, int param_1)
 * body: 100150e0-1001518f
 */

undefined4 * __thiscall FUN_100150e0(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10015199;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_1002d120(this,param_1);
  local_8 = 0;
  *(undefined ***)this = &PTR_FID_conflict__scalar_deleting_destructor__10039664;
  *(undefined4 *)((int)this + 700) = 0;
  *(undefined4 *)((int)this + 0x2b8) = 0;
  FUN_10016527((int)this + 0xa0,param_1 + 0x58,0x216,0);
  *(void **)((int)this + 0x2c0) = this;
  *(undefined4 *)((int)this + 0x2c4) = 0;
  DAT_1004032c = (int)this + 0x2c0;
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_100151a3();
  return puVar1;
}


