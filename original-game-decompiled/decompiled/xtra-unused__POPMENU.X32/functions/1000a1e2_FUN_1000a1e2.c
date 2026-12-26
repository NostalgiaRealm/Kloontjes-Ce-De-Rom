
/* ==== FUN_1000a1e2 @ 1000a1e2 ==== 
 * signature: undefined __thiscall FUN_1000a1e2(void * this, int param_1, int param_2)
 * body: 1000a1e2-1000a3f5;1000a3fb-1000a437
 */

void __thiscall FUN_1000a1e2(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_4c [4];
  undefined4 local_48;
  CObject *local_44;
  CObject *local_40;
  uint local_3c;
  void *local_38;
  void *local_34;
  undefined1 local_30 [4];
  undefined4 local_2c;
  CObject *local_28;
  CObject *local_24;
  uint local_20;
  void *local_1c;
  void *local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a464;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 0;
  if (param_1 == 0x65) {
    if ((*(int *)((int)this + 0x14) != 0) &&
       (local_1c = *(void **)((int)this + 0x14), local_18 = local_1c, local_1c != (void *)0x0)) {
      FID_conflict__scalar_deleting_destructor_(local_1c,1);
    }
    local_24 = (CObject *)FUN_1002e070(8);
    local_8 = 0;
    if (local_24 == (CObject *)0x0) {
      local_28 = (CObject *)0x0;
    }
    else {
      local_28 = FID_conflict_CAsyncSocket(local_24);
    }
    local_8 = 0xffffffff;
    *(CObject **)((int)this + 0x14) = local_28;
    local_20 = (uint)(*(int *)((int)this + 0x14) == 0);
    if (local_20 != 0) {
      puVar1 = FUN_10002d20(local_30,0xffffe0be);
      local_8 = 1;
      local_2c = *puVar1;
      __CxxThrowException_8(&local_2c,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_1000a44e();
    }
  }
  else if (param_1 == 0x66) {
    if ((*(int *)((int)this + 0x14) != 0) &&
       (local_38 = *(void **)((int)this + 0x14), local_34 = local_38, local_38 != (void *)0x0)) {
      FID_conflict__scalar_deleting_destructor_(local_38,1);
    }
    local_40 = (CObject *)FUN_1002e070(0x1c);
    local_8 = 2;
    if (local_40 == (CObject *)0x0) {
      local_44 = (CObject *)0x0;
    }
    else {
      local_44 = FUN_100100c0(local_40);
    }
    local_8 = 0xffffffff;
    *(CObject **)((int)this + 0x14) = local_44;
    local_3c = (uint)(*(int *)((int)this + 0x14) == 0);
    if (local_3c != 0) {
      puVar1 = FUN_10002d20(local_4c,0xffffe0be);
      local_8 = 3;
      local_48 = *puVar1;
      __CxxThrowException_8(&local_48,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_1000a438();
    }
  }
  else {
    FUN_10006d90();
    local_14 = -0x1f4f;
  }
  if ((local_14 == 0) && (param_2 == 0)) {
    FUN_1000a47f(this);
  }
  FUN_1000a46e();
  return;
}


