
/* ==== FUN_10018d72 @ 10018d72 ==== 
 * signature: undefined __thiscall FUN_10018d72(void * this, int param_1)
 * body: 10018d72-10019248
 */

void __thiscall FUN_10018d72(void *this,int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  uint local_250;
  uint local_24c;
  uint local_244;
  undefined1 local_238 [4];
  undefined4 local_234;
  int *local_230;
  void *local_22c;
  LPVOID local_228;
  int local_224;
  undefined1 local_220 [256];
  undefined1 local_120 [256];
  uint local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10019265;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_20 = local_20 & 0xffff0000;
  local_14 = 0;
  local_18 = (int *)0x0;
  local_1c = 0;
  local_224 = 0;
  uVar1 = FUN_10019280(this,*(int *)((int)this + 0x728),
                       CONCAT22((short)((uint)param_1 >> 0x10),*(undefined2 *)(param_1 + 0x214)),0);
  local_20 = CONCAT22(local_20._2_2_,(short)uVar1);
  if ((short)uVar1 == 0) {
    local_14 = FUN_1002e070((*(ushort *)(param_1 + 0x214) + 1) * 0x200);
    if (*(int *)((int)this + 0x728) != 0) {
      FUN_10016527(local_14,*(int *)((int)this + 0x728),(uint)*(ushort *)(param_1 + 0x214) << 9,0);
      local_228 = *(LPVOID *)((int)this + 0x728);
      FUN_1002dc20(local_228);
      *(undefined4 *)((int)this + 0x728) = 0;
    }
    *(int *)((int)this + 0x728) = local_14;
    uVar2 = FUN_10002ca0((int)this + 0xc);
    if (uVar2 < 0x100) {
      local_24c = FUN_10002ca0((int)this + 0xc);
    }
    else {
      local_24c = 0xff;
    }
    FUN_100165f4((int)local_220,(int)this + 0xc,local_24c);
    uVar2 = FUN_10002ca0((int)this + 0x30c);
    if (uVar2 < 0x100) {
      local_250 = FUN_10002ca0((int)this + 0x30c);
    }
    else {
      local_250 = 0xff;
    }
    FUN_100165f4((int)local_120,(int)this + 0x30c,local_250);
    FUN_10016527((uint)*(ushort *)(param_1 + 0x214) * 0x200 + *(int *)((int)this + 0x728),
                 (int)local_220,0x200,0);
    *(short *)(param_1 + 0x214) = *(short *)(param_1 + 0x214) + 1;
  }
  else {
    uVar2 = FUN_10002ca0((int)this + 0xc);
    if (uVar2 < 0x100) {
      local_244 = FUN_10002ca0((int)this + 0xc);
    }
    else {
      local_244 = 0xff;
    }
    FUN_10016527((local_20 & 0xffff) * 0x200 + *(int *)((int)this + 0x728) + -0x200,(int)this + 0xc,
                 local_244,1);
  }
  local_22c = (void *)FUN_1002e070(0x120);
  local_8 = 0;
  if (local_22c == (void *)0x0) {
    local_230 = (int *)0x0;
  }
  else {
    local_230 = FUN_1001bba0(local_22c,(int)this + 0x622,1);
  }
  local_8 = 0xffffffff;
  local_18 = local_230;
  if (local_230 == (int *)0x0) {
    puVar3 = FUN_10002d20(local_238,0xffffe0be);
    local_8 = 1;
    local_234 = *puVar3;
    __CxxThrowException_8(&local_234,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10019249();
  }
  local_224 = (**(code **)(*local_18 + 0x28))(1);
  if (local_224 == 0) {
    FUN_10016c45(param_1,0x216);
    local_224 = (**(code **)(*local_18 + 0x24))(param_1,0x216,1);
    FUN_10016ca3(param_1,0x216);
    if (local_224 == 0) {
      FUN_10016c45(*(int *)((int)this + 0x728),(uint)*(ushort *)(param_1 + 0x214) << 9);
      iVar4 = (**(code **)(*local_18 + 0x24))
                        (*(undefined4 *)((int)this + 0x728),(uint)*(ushort *)(param_1 + 0x214) << 9,
                         1);
      if (iVar4 == 0) {
        FUN_10016ca3(*(int *)((int)this + 0x728),(uint)*(ushort *)(param_1 + 0x214) << 9);
        if (local_224 == 0) {
          local_1c = 1;
        }
      }
      else {
        (**(code **)(*local_18 + 0x2c))();
      }
    }
  }
  if ((local_18 != (int *)0x0) && (local_18 != (int *)0x0)) {
    (**(code **)*local_18)(1);
  }
  FUN_1001926f();
  return;
}


