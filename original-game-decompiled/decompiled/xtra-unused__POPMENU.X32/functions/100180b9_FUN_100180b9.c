
/* ==== FUN_100180b9 @ 100180b9 ==== 
 * signature: undefined __thiscall FUN_100180b9(void * this, int * param_1)
 * body: 100180b9-1001850a
 */

void __thiscall FUN_100180b9(void *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  uint local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  int local_34;
  byte local_30 [32];
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001851d;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *(undefined ***)this = &PTR_FUN_10039a84;
  _memset((void *)((int)this + 0xc),0,0x100);
  _memset((undefined4 *)((int)this + 0x10c),0,0x100);
  _memset((undefined4 *)((int)this + 0x20c),0,0x100);
  _memset((undefined4 *)((int)this + 0x30c),0,0x100);
  _memset(local_30,0,0x20);
  _memset((void *)((int)this + 0x622),0,0x105);
  *(undefined4 *)((int)this + 0x728) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(int *)((int)this + 0x89c) = param_1[1];
  *(uint *)((int)this + 0x8a0) =
       (uint)*(byte *)((int)param_1 + 9) + ((param_1[2] & 0xff0000U) >> 0x10) * 10 +
       ((uint)param_1[2] >> 0x18) * 100;
  if ((*(byte *)(param_1 + 2) & 0xc0) == 0) {
    *(undefined1 *)((int)this + 0x8a4) = 3;
  }
  else if (((byte)param_1[2] & 0xc0) == 0x40) {
    *(undefined1 *)((int)this + 0x8a4) = 4;
  }
  else if (((byte)param_1[2] & 0xc0) == 0x80) {
    *(undefined1 *)((int)this + 0x8a4) = 7;
  }
  else if (((byte)param_1[2] & 0xc0) == 0xc0) {
    *(undefined1 *)((int)this + 0x8a4) = 0;
  }
  else {
    *(undefined1 *)((int)this + 0x8a4) = 0xff;
  }
  if (param_1[3] == 0) {
    FUN_100165f4((int)((int)this + 0x72c),(int)(param_1 + 0xd),0x1f);
  }
  else {
    local_34 = FUN_1002d5f6(param_1 + 3,(LPSTR)((int)this + 0x72c),0x1f,*(int **)(*param_1 + 0x1c),
                            *(HINSTANCE *)(*param_1 + 0x20));
    if (local_34 != 0) {
      puVar4 = FUN_10002d20(local_3c,local_34);
      local_8 = 0;
      local_38 = *puVar4;
      this = &local_38;
      __CxxThrowException_8(this,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10018514();
    }
  }
  puVar4 = (undefined4 *)0x100182f0;
  FUN_1001bafb((undefined1 *)((int)this + 0x622));
  if (*(int *)(*param_1 + 8) == 0) {
    puVar4 = FUN_10002d20(local_44,0xffffe0ba);
    local_8 = 1;
    local_40 = *puVar4;
    puVar4 = &local_40;
    __CxxThrowException_8(puVar4,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1001850b();
  }
  puVar4 = puVar4 + 3;
  (**(code **)(**(int **)(*param_1 + 8) + 0xc))(*(undefined4 *)(*param_1 + 8),0,puVar4,0xff);
  (**(code **)(**(int **)(*param_1 + 8) + 0xc))(*(undefined4 *)(*param_1 + 8),2,puVar4 + 0x43,0xff);
  (**(code **)(**(int **)(*param_1 + 8) + 0xc))(*(undefined4 *)(*param_1 + 8),3,puVar4 + 0x83,0xff);
  (**(code **)(**(int **)(*param_1 + 8) + 0xc))(*(undefined4 *)(*param_1 + 8),5,puVar4 + 0xc3,0xff);
  (**(code **)(**(int **)(*param_1 + 8) + 0xc))(*(undefined4 *)(*param_1 + 8),1,local_30,0x1f);
  iVar1 = FUN_10016b00(local_30,(byte *)s_Author_1004044c,0);
  if (iVar1 == 0) {
    puVar4[2] = 0;
  }
  else {
    puVar4[2] = 1;
  }
  uVar2 = FUN_10002ca0((int)(puVar4 + 0x43));
  if (uVar2 < 0x100) {
    local_48 = FUN_10002ca0((int)(puVar4 + 0x43));
  }
  else {
    local_48 = 0xff;
  }
  FUN_10016527((int)(puVar4 + 0x103),(int)(puVar4 + 0x43),local_48,1);
  uVar2 = FUN_10002ca0((int)(puVar4 + 0x83));
  if (uVar2 < 0x100) {
    uVar2 = FUN_10002ca0((int)(puVar4 + 0x83));
  }
  else {
    uVar2 = 0xff;
  }
  FUN_10016527((int)(puVar4 + 0x143),(int)(puVar4 + 0x83),uVar2,1);
  *(undefined1 *)(puVar4 + 0x183) = 0;
  *(undefined2 *)(puVar4 + 0x188) = 0;
  piVar3 = puVar4 + 0x1d3;
  for (iVar1 = 0x54; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *param_1;
    param_1 = param_1 + 1;
    piVar3 = piVar3 + 1;
  }
  FUN_10018527();
  return;
}


