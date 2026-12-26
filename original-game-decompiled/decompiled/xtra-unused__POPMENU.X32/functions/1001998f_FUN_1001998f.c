
/* ==== FUN_1001998f @ 1001998f ==== 
 * signature: undefined __thiscall FUN_1001998f(void * this, undefined4 * param_1)
 * body: 1001998f-10019ae5
 */

void __thiscall FUN_1001998f(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_80 [4];
  undefined4 local_7c;
  int *local_78;
  void *local_74;
  undefined4 local_70;
  int *local_6c;
  undefined4 local_68 [10];
  undefined4 local_40 [11];
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10019afc;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_70 = 0;
  local_6c = (int *)0x0;
  puVar1 = local_68;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_1;
    param_1 = param_1 + 1;
    puVar1 = puVar1 + 1;
  }
  local_14 = *(undefined4 *)((int)this + 0x898);
  FUN_10026839(0,(int)this + 0x874,local_40);
  local_74 = (void *)FUN_1002e070(0xa8);
  local_8 = 0;
  if (local_74 == (void *)0x0) {
    local_78 = (int *)0x0;
  }
  else {
    local_78 = FUN_1001ecf0(local_74,(int)local_68,(int)*(short *)((int)this + 0x894),
                            *(undefined4 *)((int)this + 0x754));
  }
  local_8 = 0xffffffff;
  local_6c = local_78;
  if (local_78 == (int *)0x0) {
    puVar1 = FUN_10002d20(local_80,0xffffe0be);
    local_8 = 1;
    local_7c = *puVar1;
    __CxxThrowException_8(&local_7c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10019ae6();
  }
  (**(code **)(*local_6c + 4))(0,0);
  if (local_6c != (int *)0x0) {
    if (local_6c != (int *)0x0) {
      (**(code **)*local_6c)(1);
    }
  }
  FUN_10019b06();
  return;
}


