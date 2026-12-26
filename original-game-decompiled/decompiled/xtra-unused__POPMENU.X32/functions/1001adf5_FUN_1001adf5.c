
/* ==== FUN_1001adf5 @ 1001adf5 ==== 
 * signature: int __thiscall FUN_1001adf5(void * this, undefined4 param_1, int param_2)
 * body: 1001adf5-1001ae32;1001ae38-1001ae6c;1001ae72-1001ae9c
 */

int __thiscall FUN_1001adf5(void *this,undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  if (*(int *)((int)this + 0x130) == param_2) {
    uVar1 = (**(code **)(*(int *)this + 0x10))();
    local_c = (**(code **)(*(int *)this + 0x24))(param_1,param_2,1);
    if (local_c == 0) {
      local_c = (**(code **)(*(int *)this + 0x14))(uVar1);
    }
  }
  else {
    FUN_10006d80();
    local_c = -0x206e;
  }
  return local_c;
}


