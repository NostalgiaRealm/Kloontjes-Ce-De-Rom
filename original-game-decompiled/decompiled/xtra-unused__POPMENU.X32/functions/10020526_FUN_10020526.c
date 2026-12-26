
/* ==== FUN_10020526 @ 10020526 ==== 
 * signature: int __thiscall FUN_10020526(void * this, int * param_1, undefined4 * param_2, undefined4 * param_3, int * param_4)
 * body: 10020526-10020695
 */

int __thiscall
FUN_10020526(void *this,int *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  ushort uVar1;
  int iVar2;
  undefined2 local_2c [4];
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_24 = 0;
  local_20 = 0;
  *param_4 = 0;
  *param_3 = 0;
  if (*(int *)((int)this + 0x34) == 0) {
    iVar2 = -0x1f46;
  }
  else {
    iVar2 = (**(code **)(*(int *)this + 0x10))();
    if (iVar2 == 0) {
      local_18 = 2;
      local_14 = 0;
      FUN_10017372(param_2,local_2c);
      iVar2 = (**(code **)(*param_1 + 0x34))(local_2c);
      *param_4 = iVar2;
      if (*param_4 == 0) {
        return -0x1f42;
      }
      local_24 = (**(code **)(*(int *)*param_4 + 8))();
      uVar1 = FUN_1000ebfe(local_24);
      local_1c = (uint)uVar1 * 4 + 0x28;
      local_20 = local_1c + local_24;
      local_10 = local_24;
      local_c = local_20;
    }
    else {
      local_18 = 1;
      local_14 = (**(code **)(*param_1 + 0xc))();
      local_10 = (**(code **)(*param_1 + 0x10))();
    }
    iVar2 = (**(code **)(**(int **)((int)this + 0x34) + 0x74))
                      (*(undefined4 *)((int)this + 0x34),&local_18,param_3);
    if (iVar2 != 0) {
      *param_3 = 0;
    }
    if ((*param_4 != 0) && (local_24 != 0)) {
      (**(code **)(*(int *)*param_4 + 0xc))();
    }
  }
  return iVar2;
}


