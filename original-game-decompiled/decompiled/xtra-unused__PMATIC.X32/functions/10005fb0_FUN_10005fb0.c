
/* ==== FUN_10005fb0 @ 10005fb0 ==== 
 * signature: undefined __thiscall FUN_10005fb0(void * this, LPCSTR param_1)
 * body: 10005fb0-10006050
 */

void __thiscall FUN_10005fb0(void *this,LPCSTR param_1)

{
  undefined1 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_2c [3];
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006390;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xfffff768;
  puVar1 = &stack0xfffff768;
  if (*(int *)((int)this + 0x38) == 0) {
    FUN_10005c80(this);
    puVar1 = local_14;
  }
  local_14 = puVar1;
  local_18 = 0;
  FUN_1001f753(local_20);
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_1001ef8c(local_2c,param_1,0x8020);
  local_2c[0] = &PTR_FUN_1002ed28;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_1000605a();
  return;
}


