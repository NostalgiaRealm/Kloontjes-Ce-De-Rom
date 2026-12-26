
/* ==== FUN_1001ff87 @ 1001ff87 ==== 
 * signature: int __thiscall FUN_1001ff87(void * this, int * param_1)
 * body: 1001ff87-1001ffd8;1001ffde-1002000f
 */

int __thiscall FUN_1001ff87(void *this,int *param_1)

{
  undefined4 local_1c [5];
  int local_8;
  
  local_8 = 0;
  *(int **)((int)this + 0x30) = param_1;
  if (param_1 == (int *)0x0) {
    FUN_1001ff00(this,(undefined4 *)0x0);
  }
  else {
    local_8 = (**(code **)(*param_1 + 0x14))(param_1,local_1c);
    if (local_8 == 0) {
      local_8 = FUN_1001ff00(this,local_1c);
    }
    else {
      FUN_1001ff00(this,(undefined4 *)0x0);
    }
  }
  return local_8;
}


