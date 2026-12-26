
/* ==== FUN_1002d120 @ 1002d120 ==== 
 * signature: undefined4 * __thiscall FUN_1002d120(void * this, int param_1)
 * body: 1002d120-1002d192
 */

undefined4 * __thiscall FUN_1002d120(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002d19c;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_100010a2(this,param_1 + 0x28,*(undefined2 *)(param_1 + 0x50));
  local_8 = 0;
  *(undefined ***)this = &PTR_FID_conflict__scalar_deleting_destructor__100395b4;
  FUN_10016527((int)this + 0x44,param_1,0x58,0);
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1002d1a6();
  return puVar1;
}


