
/* ==== FUN_1000ee47 @ 1000ee47 ==== 
 * signature: int __thiscall FUN_1000ee47(void * this, int param_1)
 * body: 1000ee47-1000ee77;1000ee7d-1000ee9e
 */

int __thiscall FUN_1000ee47(void *this,int param_1)

{
  undefined4 local_8;
  
  local_8 = FUN_1001c29e(this,param_1);
  if (local_8 == 0) {
    local_8 = (**(code **)(*(int *)this + 0x48))();
  }
  return local_8;
}


