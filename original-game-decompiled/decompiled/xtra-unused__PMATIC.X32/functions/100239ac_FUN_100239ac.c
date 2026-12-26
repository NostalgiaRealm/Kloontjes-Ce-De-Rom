
/* ==== FUN_100239ac @ 100239ac ==== 
 * signature: undefined4 __thiscall FUN_100239ac(void * this, undefined4 param_1, int * param_2)
 * body: 100239ac-10023ae8
 */

undefined4 __thiscall FUN_100239ac(void *this,undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  tagRECT local_2c;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  void *local_8;
  
  local_c = *(int *)this;
  local_8 = this;
  uVar1 = (**(code **)(local_c + 0x78))(param_2);
  if (((uVar1 & 0x10000000) != 0) && ((uVar1 & 0xf000) != 0)) {
    CopyRect(&local_2c,(RECT *)(param_2 + 1));
    local_1c = local_2c.right - local_2c.left;
    local_18 = local_2c.bottom - local_2c.top;
    (**(code **)(local_c + 0x7c))(&local_14,param_2[7],uVar1 & 0xa000);
    if (local_1c <= local_14) {
      local_14 = local_1c;
    }
    if (local_18 <= local_10) {
      local_10 = local_18;
    }
    if ((uVar1 & 0xa000) == 0) {
      if ((uVar1 & 0x5000) != 0) {
        param_2[5] = param_2[5] + local_14;
        iVar2 = param_2[6];
        if (param_2[6] <= local_10) {
          iVar2 = local_10;
        }
        param_2[6] = iVar2;
        if ((uVar1 & 0x1000) == 0) {
          if ((uVar1 & 0x4000) != 0) {
            local_2c.left = local_2c.right - local_14;
            param_2[3] = param_2[3] - local_14;
          }
        }
        else {
          param_2[1] = param_2[1] + local_14;
        }
      }
    }
    else {
      param_2[6] = param_2[6] + local_10;
      iVar2 = param_2[5];
      if (param_2[5] <= local_14) {
        iVar2 = local_14;
      }
      param_2[5] = iVar2;
      if ((uVar1 & 0x2000) == 0) {
        if ((uVar1 & 0x8000) != 0) {
          local_2c.top = local_2c.bottom - local_10;
          param_2[4] = param_2[4] - local_10;
        }
      }
      else {
        param_2[2] = param_2[2] + local_10;
      }
    }
    local_2c.right = local_14 + local_2c.left;
    local_2c.bottom = local_10 + local_2c.top;
    if (*param_2 != 0) {
      FUN_1001e31b(param_2,*(HWND *)((int)local_8 + 0x1c),&local_2c);
    }
  }
  return 0;
}


