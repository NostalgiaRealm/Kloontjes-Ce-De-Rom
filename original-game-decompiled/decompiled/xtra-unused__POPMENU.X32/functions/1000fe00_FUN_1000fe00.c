
/* ==== FUN_1000fe00 @ 1000fe00 ==== 
 * signature: undefined __thiscall FUN_1000fe00(void * this, int param_1)
 * body: 1000fe00-1000feb3
 */

void __thiscall FUN_1000fe00(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000fec6;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_1002d120(this,param_1);
  local_8 = 0;
  *(undefined ***)this = &PTR_FID_conflict__scalar_deleting_destructor__10039554;
  FUN_10006d90();
  if (*(int *)(param_1 + 0x58) == 0) {
    puVar1 = FUN_10002d20(local_18,0xffffe0ba);
    local_8._0_1_ = 1;
    local_14 = *puVar1;
    __CxxThrowException_8(&local_14,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_1000feb4();
  }
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0x58);
  local_8 = 0xffffffff;
  FUN_1000fed0();
  return;
}


