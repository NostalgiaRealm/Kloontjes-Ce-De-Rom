
/* ==== FUN_10023fd0 @ 10023fd0 ==== 
 * signature: undefined __thiscall FUN_10023fd0(void * this, byte param_1, byte * param_2, int param_3, int param_4)
 * body: 10023fd0-10024347
 */

void __thiscall FUN_10023fd0(void *this,byte param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  longlong lVar3;
  longlong lVar4;
  byte local_27;
  byte local_26;
  byte local_25;
  double local_24;
  double local_1c;
  double local_14;
  uint local_c;
  int local_8;
  int local_4;
  
  FUN_1001e960(*(void **)((int)this + 0x90),param_1,&local_27,&local_26,&local_25);
  local_24._0_4_ = (float)(int)((uint)param_2[2] - (uint)local_27);
  lVar3 = __ftol();
  local_8 = (int)lVar3;
  local_24._0_4_ = (float)(int)((uint)param_2[1] - (uint)local_26);
  lVar3 = __ftol();
  local_4 = (int)lVar3;
  local_24 = (double)CONCAT44(local_24._4_4_,(float)(int)((uint)*param_2 - (uint)local_25));
  lVar3 = __ftol();
  if (param_3 < *(int *)((int)this + 0x18) + -1) {
    local_24 = (double)local_8;
    pbVar2 = param_2 + *(int *)((int)this + 0x2c);
    local_1c = (double)CONCAT44(local_1c._4_4_,(uint)pbVar2[2]);
    lVar4 = __ftol();
    iVar1 = (int)lVar4;
    if (0xfe < iVar1) {
      iVar1 = 0xff;
    }
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    local_1c = (double)local_4;
    pbVar2[2] = (byte)iVar1;
    local_14 = (double)CONCAT44(local_14._4_4_,(uint)pbVar2[1]);
    lVar4 = __ftol();
    iVar1 = (int)lVar4;
    if (0xfe < iVar1) {
      iVar1 = 0xff;
    }
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    pbVar2[1] = (byte)iVar1;
    local_14 = (double)(int)lVar3;
    local_c = (uint)*pbVar2;
    lVar4 = __ftol();
    iVar1 = (int)lVar4;
    if (0xfe < iVar1) {
      iVar1 = 0xff;
    }
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    *pbVar2 = (byte)iVar1;
    if (param_4 < *(int *)((int)this + 0x14) + -1) {
      pbVar2 = pbVar2 + *(int *)((int)this + 0x3c);
      local_24._0_4_ = (float)(uint)pbVar2[2];
      lVar4 = __ftol();
      iVar1 = (int)lVar4;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      pbVar2[2] = (byte)iVar1;
      local_24._0_4_ = (float)(uint)pbVar2[1];
      lVar4 = __ftol();
      iVar1 = (int)lVar4;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      pbVar2[1] = (byte)iVar1;
      local_24 = (double)CONCAT44(local_24._4_4_,(uint)*pbVar2);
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
  }
  if (param_4 < *(int *)((int)this + 0x14) + -1) {
    local_24 = (double)local_8;
    pbVar2 = param_2 + *(int *)((int)this + 0x3c);
    local_1c = (double)CONCAT44(local_1c._4_4_,(uint)pbVar2[2]);
    lVar4 = __ftol();
    iVar1 = (int)lVar4;
    if (0xfe < iVar1) {
      iVar1 = 0xff;
    }
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    local_1c = (double)local_4;
    pbVar2[2] = (byte)iVar1;
    local_14 = (double)CONCAT44(local_14._4_4_,(uint)pbVar2[1]);
    lVar4 = __ftol();
    iVar1 = (int)lVar4;
    if (0xfe < iVar1) {
      iVar1 = 0xff;
    }
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    pbVar2[1] = (byte)iVar1;
    local_14 = (double)(int)lVar3;
    local_c = (uint)*pbVar2;
    lVar3 = __ftol();
    iVar1 = (int)lVar3;
    if (0xfe < iVar1) {
      iVar1 = 0xff;
    }
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    *pbVar2 = (byte)iVar1;
    if (0 < param_3) {
      pbVar2 = pbVar2 + -*(int *)((int)this + 0x2c);
      local_24._0_4_ = (float)(uint)pbVar2[2];
      lVar3 = __ftol();
      iVar1 = (int)lVar3;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      pbVar2[2] = (byte)iVar1;
      local_24._0_4_ = (float)(uint)pbVar2[1];
      lVar3 = __ftol();
      iVar1 = (int)lVar3;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      pbVar2[1] = (byte)iVar1;
      local_24 = (double)CONCAT44(local_24._4_4_,(uint)*pbVar2);
      lVar3 = __ftol();
      iVar1 = (int)lVar3;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      *pbVar2 = (byte)iVar1;
    }
  }
  return;
}


