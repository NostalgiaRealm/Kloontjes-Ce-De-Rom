
/* ==== FUN_1001bd50 @ 1001bd50 ==== 
 * signature: void * __thiscall FUN_1001bd50(void * this, uint * param_1)
 * body: 1001bd50-1001bd79
 */

void * __thiscall FUN_1001bd50(void *this,uint *param_1)

{
  size_t sVar1;
  
  sVar1 = 0;
  if (param_1 != (uint *)0x0) {
    sVar1 = FUN_10014460(param_1);
  }
  FUN_1001bcfd(this,sVar1,param_1);
  return this;
}


