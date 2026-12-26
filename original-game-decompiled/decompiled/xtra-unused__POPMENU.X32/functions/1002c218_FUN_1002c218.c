
/* ==== FUN_1002c218 @ 1002c218 ==== 
 * signature: undefined __thiscall FUN_1002c218(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1002c218-1002c283
 */

void __thiscall FUN_1002c218(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  uint local_c;
  undefined2 local_8 [2];
  
  local_c = FUN_10029cc4(this,param_1,0);
  local_c = local_c & 0xffff;
  (**(code **)(*(int *)this + 0x90))(param_1,param_2,local_c);
  local_8[0] = 0;
  (**(code **)(*(int *)this + 0x8c))(param_1,local_c,param_3,param_2,local_8);
  return;
}


