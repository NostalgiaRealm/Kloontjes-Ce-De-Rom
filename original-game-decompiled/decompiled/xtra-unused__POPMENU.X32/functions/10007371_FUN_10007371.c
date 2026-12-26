
/* ==== FUN_10007371 @ 10007371 ==== 
 * signature: undefined __thiscall FUN_10007371(void * this, undefined4 param_1, undefined4 param_2, int param_3)
 * body: 10007371-1000740e;10007414-10007494
 */

void __thiscall FUN_10007371(void *this,undefined4 param_1,undefined4 param_2,int param_3)

{
  int local_14;
  int local_10;
  short local_c;
  undefined2 local_a;
  short local_8 [2];
  
  (**(code **)(*(int *)this + 0x98))(local_8);
  local_c = (short)param_1;
  local_a = (undefined2)param_2;
  local_14 = 0;
  local_10 = 0;
  (**(code **)(*(int *)this + 0x9c))(param_1,param_2);
  if (param_3 == 1) {
    local_14 = FUN_10007a01(this,local_8,&local_c);
  }
  else if (param_3 == 2) {
    local_14 = FUN_10007a01(this,local_8,&local_c);
    local_10 = FUN_10007a01(this,&local_c,local_8);
  }
  if (local_10 != 0) {
    (**(code **)(*(int *)this + 0xb4))(&local_10);
    (**(code **)(*(int *)this + 0xa8))(&local_10);
  }
  if (local_14 != 0) {
    (**(code **)(*(int *)this + 0xb4))(&local_14);
    (**(code **)(*(int *)this + 0xa8))(&local_14);
  }
  return;
}


