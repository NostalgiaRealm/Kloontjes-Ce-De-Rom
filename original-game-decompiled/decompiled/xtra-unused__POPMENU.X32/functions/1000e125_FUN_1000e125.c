
/* ==== FUN_1000e125 @ 1000e125 ==== 
 * signature: int __thiscall FUN_1000e125(void * this, uint param_1)
 * body: 1000e125-1000e17e
 */

int __thiscall FUN_1000e125(void *this,uint param_1)

{
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
  }
  else if (*(uint *)this < param_1) {
    local_8 = *(int *)this + -1;
  }
  else {
    local_8 = param_1 - 1;
  }
  return local_8;
}


