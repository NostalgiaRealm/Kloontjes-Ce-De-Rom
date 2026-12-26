
/* ==== FUN_1001ecf0 @ 1001ecf0 ==== 
 * signature: undefined4 * __thiscall FUN_1001ecf0(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1001ecf0-1001ed58
 */

undefined4 * __thiscall FUN_1001ecf0(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001ed62;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_1002d120(this,param_1);
  *(undefined ***)this = &PTR_FID_conflict__scalar_deleting_destructor__10039b64;
  *(undefined4 *)((int)this + 0xa0) = param_2;
  *(undefined4 *)((int)this + 0xa4) = param_3;
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1001ed6c();
  return puVar1;
}


