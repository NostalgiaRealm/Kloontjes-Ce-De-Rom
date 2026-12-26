
/* ==== FUN_1001ad4d @ 1001ad4d ==== 
 * signature: int __thiscall FUN_1001ad4d(void * this, undefined4 param_1, int param_2)
 * body: 1001ad4d-1001ad8a;1001ad90-1001adc4;1001adca-1001adf4
 */

int __thiscall FUN_1001ad4d(void *this,undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  if (*(int *)((int)this + 0x130) == param_2) {
    FUN_10006d80();
    local_c = -0x206e;
  }
  else {
    uVar1 = (**(code **)(*(int *)this + 0x10))();
    local_c = (**(code **)(*(int *)this + 0x20))(param_1,param_2,1);
    if (local_c == 0) {
      local_c = (**(code **)(*(int *)this + 0x14))(uVar1);
    }
  }
  return local_c;
}


