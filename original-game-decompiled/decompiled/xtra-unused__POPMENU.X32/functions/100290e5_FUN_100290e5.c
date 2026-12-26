
/* ==== FUN_100290e5 @ 100290e5 ==== 
 * signature: undefined __thiscall FUN_100290e5(void * this, int * param_1)
 * body: 100290e5-100293f0
 */

void __thiscall FUN_100290e5(void *this,int *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_120 [252];
  undefined4 local_24;
  int local_20;
  short local_1c;
  int local_18;
  undefined2 local_14;
  
  local_1c = (**(code **)(*(int *)this + 0x74))(param_1[1]);
  local_20 = 0;
  local_18 = param_1[1];
  local_14 = 1;
  local_24 = CONCAT22(local_24._2_2_,1);
  while ((short)local_24 <= local_1c) {
    iVar2 = (**(code **)(*(int *)this + 0x7c))(&local_18,local_24);
    if (iVar2 == 0) {
      (**(code **)(*(int *)this + 0x80))(param_1[1],local_24,local_120);
      if (*param_1 == 0) {
        FUN_100165f4(param_1[5] + param_1[2],(int)local_120,0);
      }
      iVar2 = FUN_10002ca0((int)local_120);
      param_1[5] = param_1[5] + iVar2;
      iVar2 = (**(code **)(*(int *)this + 0x78))(param_1[1],(short)local_24 + 1);
      if (iVar2 != 0) {
        if (*param_1 == 0) {
          *(undefined1 *)(param_1[5] + param_1[2]) = 0x5b;
          sVar1 = FUN_10009d60();
          param_1[5] = param_1[5] + (int)sVar1;
        }
        else {
          uVar3 = FUN_10009d80();
          param_1[5] = param_1[5] + (int)(short)uVar3;
        }
        local_20 = param_1[3];
        param_1[3] = param_1[1];
        iVar2 = (**(code **)(*(int *)this + 0x70))(param_1[1],local_24);
        param_1[1] = iVar2;
        FUN_100290e5(this,param_1);
        param_1[1] = param_1[3];
        param_1[3] = local_20;
        if (*param_1 == 0) {
          *(undefined1 *)(param_1[5] + param_1[2]) = 0x5d;
          sVar1 = FUN_10009d60();
          param_1[5] = param_1[5] + (int)sVar1;
        }
        else {
          uVar3 = FUN_10009d80();
          param_1[5] = param_1[5] + (int)(short)uVar3;
        }
      }
    }
    else if (*param_1 == 0) {
      *(undefined1 *)(param_1[5] + param_1[2]) = 0x2d;
      sVar1 = FUN_10009d60();
      param_1[5] = param_1[5] + (int)sVar1;
    }
    else {
      uVar3 = FUN_10009d80();
      param_1[5] = param_1[5] + (int)(short)uVar3;
    }
    if (local_1c != (short)local_24) {
      if (*param_1 == 0) {
        *(undefined1 *)(param_1[5] + param_1[2]) = 0x3b;
        sVar1 = FUN_10009d60();
        param_1[5] = param_1[5] + (int)sVar1;
      }
      else {
        uVar3 = FUN_10009d80();
        param_1[5] = param_1[5] + (int)(short)uVar3;
      }
    }
    local_24 = CONCAT22(local_24._2_2_,(short)local_24 + 1);
  }
  param_1[4] = param_1[5];
  if (*param_1 == 0) {
    *(undefined1 *)(param_1[5] + param_1[2]) = 0;
  }
  return;
}


