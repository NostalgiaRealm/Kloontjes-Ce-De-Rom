
/* ==== FUN_10001da0 @ 10001da0 ==== 
 * signature: undefined __thiscall FUN_10001da0(void * this, byte param_1, byte * param_2, int param_3, int param_4, int param_5)
 * body: 10001da0-10002162
 */

void __thiscall
FUN_10001da0(void *this,byte param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  longlong lVar4;
  byte local_13;
  byte local_12;
  byte local_11;
  float local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x88) + 0x40) + 4) + 0x34);
  FUN_1001e960(*(void **)((int)this + 0x90),param_1,&local_13,&local_12,&local_11);
  local_10 = (float)(int)((uint)param_2[2] - (uint)local_13);
  __ftol();
  local_10 = (float)(int)((uint)param_2[1] - (uint)local_12);
  lVar4 = __ftol();
  local_8 = (undefined4)lVar4;
  local_10 = (float)(int)((uint)*param_2 - (uint)local_11);
  lVar4 = __ftol();
  local_4 = (undefined4)lVar4;
  if (0 < param_3) {
    pbVar2 = param_2 + -*(int *)((int)this + 0x2c);
    iVar3 = param_5 - *(int *)((int)this + 0x2c);
    if (local_c <= (int)(uint)*(byte *)(iVar3 + 3)) {
      local_10 = (float)(uint)pbVar2[2];
      lVar4 = __ftol();
      iVar1 = (int)lVar4;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      pbVar2[2] = (byte)iVar1;
      local_10 = (float)(uint)pbVar2[1];
      lVar4 = __ftol();
      iVar1 = (int)lVar4;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      pbVar2[1] = (byte)iVar1;
      local_10 = (float)(uint)*pbVar2;
      lVar4 = __ftol();
      iVar1 = (int)lVar4;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      *pbVar2 = (byte)iVar1;
    }
    if ((param_4 < *(int *)((int)this + 0x14) + -1) &&
       (pbVar2 = pbVar2 + *(int *)((int)this + 0x3c),
       local_c <= (int)(uint)*(byte *)(iVar3 + *(int *)((int)this + 0x3c) + 3))) {
      local_10 = (float)(uint)pbVar2[2];
      lVar4 = __ftol();
      iVar3 = (int)lVar4;
      if (0xfe < iVar3) {
        iVar3 = 0xff;
      }
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      pbVar2[2] = (byte)iVar3;
      local_10 = (float)(uint)pbVar2[1];
      lVar4 = __ftol();
      iVar3 = (int)lVar4;
      if (0xfe < iVar3) {
        iVar3 = 0xff;
      }
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      pbVar2[1] = (byte)iVar3;
      local_10 = (float)(uint)*pbVar2;
      lVar4 = __ftol();
      iVar3 = (int)lVar4;
      if (0xfe < iVar3) {
        iVar3 = 0xff;
      }
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      *pbVar2 = (byte)iVar3;
    }
  }
  if (param_4 < *(int *)((int)this + 0x14) + -1) {
    pbVar2 = param_2 + *(int *)((int)this + 0x3c);
    iVar3 = param_5 + *(int *)((int)this + 0x3c);
    if (local_c <= (int)(uint)*(byte *)(iVar3 + 3)) {
      local_10 = (float)(uint)pbVar2[2];
      lVar4 = __ftol();
      iVar1 = (int)lVar4;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      pbVar2[2] = (byte)iVar1;
      local_10 = (float)(uint)pbVar2[1];
      lVar4 = __ftol();
      iVar1 = (int)lVar4;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      pbVar2[1] = (byte)iVar1;
      local_10 = (float)(uint)*pbVar2;
      lVar4 = __ftol();
      iVar1 = (int)lVar4;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      *pbVar2 = (byte)iVar1;
    }
    if ((param_3 < *(int *)((int)this + 0x18) + -1) &&
       (pbVar2 = pbVar2 + *(int *)((int)this + 0x2c),
       local_c <= (int)(uint)*(byte *)(iVar3 + *(int *)((int)this + 0x2c) + 3))) {
      local_10 = (float)(uint)pbVar2[2];
      lVar4 = __ftol();
      iVar3 = (int)lVar4;
      if (0xfe < iVar3) {
        iVar3 = 0xff;
      }
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      pbVar2[2] = (byte)iVar3;
      local_10 = (float)(uint)pbVar2[1];
      lVar4 = __ftol();
      iVar3 = (int)lVar4;
      if (0xfe < iVar3) {
        iVar3 = 0xff;
      }
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      pbVar2[1] = (byte)iVar3;
      local_10 = (float)(uint)*pbVar2;
      lVar4 = __ftol();
      iVar3 = (int)lVar4;
      if (0xfe < iVar3) {
        iVar3 = 0xff;
      }
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      *pbVar2 = (byte)iVar3;
    }
  }
  return;
}


