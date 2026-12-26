
/* ==== FUN_100019e0 @ 100019e0 ==== 
 * signature: undefined __thiscall FUN_100019e0(void * this, byte param_1, byte * param_2, int param_3, int param_4, int param_5)
 * body: 100019e0-10001d9e
 */

void __thiscall
FUN_100019e0(void *this,byte param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  longlong lVar4;
  byte local_17;
  byte local_16;
  byte local_15;
  float local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_10 = *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x88) + 0x40) + 4) + 0x34);
  FUN_1001e960(*(void **)((int)this + 0x90),param_1,&local_17,&local_16,&local_15);
  local_14 = (float)(int)((uint)param_2[2] - (uint)local_17);
  __ftol();
  local_14 = (float)(int)((uint)param_2[1] - (uint)local_16);
  lVar4 = __ftol();
  local_c = (undefined4)lVar4;
  local_14 = (float)(int)((uint)*param_2 - (uint)local_15);
  lVar4 = __ftol();
  local_8 = (undefined4)lVar4;
  if (param_3 < *(int *)((int)this + 0x18) + -1) {
    local_4 = param_5 + *(int *)((int)this + 0x2c);
    pbVar3 = param_2 + *(int *)((int)this + 0x2c);
    if (local_10 <= (int)(uint)*(byte *)(local_4 + 3)) {
      local_14 = (float)(uint)pbVar3[2];
      lVar4 = __ftol();
      iVar1 = (int)lVar4;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      pbVar3[2] = (byte)iVar1;
      local_14 = (float)(uint)pbVar3[1];
      lVar4 = __ftol();
      iVar1 = (int)lVar4;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      pbVar3[1] = (byte)iVar1;
      local_14 = (float)(uint)*pbVar3;
      lVar4 = __ftol();
      iVar1 = (int)lVar4;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      *pbVar3 = (byte)iVar1;
    }
    if (param_4 < *(int *)((int)this + 0x14) + -1) {
      pbVar3 = pbVar3 + *(int *)((int)this + 0x3c);
      local_4 = local_4 + *(int *)((int)this + 0x3c);
      if (local_10 <= (int)(uint)*(byte *)(local_4 + 3)) {
        local_14 = (float)(uint)pbVar3[2];
        lVar4 = __ftol();
        iVar1 = (int)lVar4;
        if (0xfe < iVar1) {
          iVar1 = 0xff;
        }
        if (iVar1 < 0) {
          iVar1 = 0;
        }
        pbVar3[2] = (byte)iVar1;
        local_14 = (float)(uint)pbVar3[1];
        lVar4 = __ftol();
        iVar1 = (int)lVar4;
        if (0xfe < iVar1) {
          iVar1 = 0xff;
        }
        if (iVar1 < 0) {
          iVar1 = 0;
        }
        pbVar3[1] = (byte)iVar1;
        local_14 = (float)(uint)*pbVar3;
        lVar4 = __ftol();
        iVar1 = (int)lVar4;
        if (0xfe < iVar1) {
          iVar1 = 0xff;
        }
        if (iVar1 < 0) {
          iVar1 = 0;
        }
        *pbVar3 = (byte)iVar1;
      }
    }
  }
  if (param_4 < *(int *)((int)this + 0x14) + -1) {
    pbVar3 = param_2 + *(int *)((int)this + 0x3c);
    iVar1 = param_5 + *(int *)((int)this + 0x3c);
    if (local_10 <= (int)(uint)*(byte *)(iVar1 + 3)) {
      local_14 = (float)(uint)pbVar3[2];
      lVar4 = __ftol();
      iVar2 = (int)lVar4;
      if (0xfe < iVar2) {
        iVar2 = 0xff;
      }
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      pbVar3[2] = (byte)iVar2;
      local_14 = (float)(uint)pbVar3[1];
      lVar4 = __ftol();
      iVar2 = (int)lVar4;
      if (0xfe < iVar2) {
        iVar2 = 0xff;
      }
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      pbVar3[1] = (byte)iVar2;
      local_14 = (float)(uint)*pbVar3;
      lVar4 = __ftol();
      iVar2 = (int)lVar4;
      if (0xfe < iVar2) {
        iVar2 = 0xff;
      }
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      *pbVar3 = (byte)iVar2;
    }
    if ((0 < param_3) &&
       (pbVar3 = pbVar3 + -*(int *)((int)this + 0x2c),
       local_10 <= (int)(uint)*(byte *)((iVar1 - *(int *)((int)this + 0x2c)) + 3))) {
      local_14 = (float)(uint)pbVar3[2];
      lVar4 = __ftol();
      iVar1 = (int)lVar4;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      pbVar3[2] = (byte)iVar1;
      local_14 = (float)(uint)pbVar3[1];
      lVar4 = __ftol();
      iVar1 = (int)lVar4;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      pbVar3[1] = (byte)iVar1;
      local_14 = (float)(uint)*pbVar3;
      lVar4 = __ftol();
      iVar1 = (int)lVar4;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      *pbVar3 = (byte)iVar1;
    }
  }
  return;
}


