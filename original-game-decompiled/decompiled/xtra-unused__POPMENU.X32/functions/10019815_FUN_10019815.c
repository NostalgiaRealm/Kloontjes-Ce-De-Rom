
/* ==== FUN_10019815 @ 10019815 ==== 
 * signature: undefined4 * __thiscall FUN_10019815(void * this, int * param_1)
 * body: 10019815-10019876
 */

undefined4 * __thiscall FUN_10019815(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10019880;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_100180b9(this,param_1);
  local_8 = 0;
  *(undefined ***)this = &PTR_FID_conflict__scalar_deleting_destructor__10039ab4;
  FUN_10018585(this,*(undefined4 *)(*param_1 + 0x20));
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1001988a();
  return puVar1;
}


