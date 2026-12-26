
/* ==== FUN_1000450a @ 1000450a ==== 
 * signature: undefined __thiscall FUN_1000450a(void * this, undefined4 * param_1, undefined2 * param_2, int param_3)
 * body: 1000450a-100046be
 */

void __thiscall FUN_1000450a(void *this,undefined4 *param_1,undefined2 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_90 [4];
  undefined4 local_8c;
  int *local_88;
  void *local_84;
  uint local_80;
  undefined4 local_7c;
  int local_78;
  int *local_74;
  undefined4 local_70 [22];
  int local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100046d8;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_7c = 0;
  local_78 = param_3;
  puVar3 = local_70;
  for (iVar4 = 0x16; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  local_18 = (int)this + -8;
  local_14 = param_3;
  uVar1 = (*(undefined4 **)(param_3 + 0xc))[1];
  *(undefined4 *)((int)this + 0x18) = **(undefined4 **)(param_3 + 0xc);
  *(undefined4 *)((int)this + 0x1c) = uVar1;
  if (*(int *)(param_3 + 8) == 0) {
    local_84 = (void *)FUN_1002e070(0xc4);
    local_8 = 0;
    if (local_84 == (void *)0x0) {
      local_88 = (int *)0x0;
    }
    else {
      local_88 = FUN_10015630(local_84,(int)local_70);
    }
    local_8 = 0xffffffff;
    local_74 = local_88;
    local_80 = (uint)(local_88 == (int *)0x0);
    if (local_80 != 0) {
      puVar3 = FUN_10002d20(local_90,0xffffe0be);
      local_8 = 1;
      local_8c = *puVar3;
      __CxxThrowException_8(&local_8c,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_100046bf();
    }
  }
  else {
    local_74 = *(int **)(param_3 + 8);
  }
  uVar2 = (**(code **)(*local_74 + 4))(0,0);
  *param_2 = uVar2;
  if (((*(int *)(local_78 + 8) == 0) && (local_74 != (int *)0x0)) && (local_74 != (int *)0x0)) {
    (**(code **)*local_74)(1);
  }
  FUN_100046e2();
  return;
}


