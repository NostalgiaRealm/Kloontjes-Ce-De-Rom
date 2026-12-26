
/* ==== FUN_1001bc00 @ 1001bc00 ==== 
 * signature: void * __thiscall FUN_1001bc00(void * this, uint * param_1)
 * body: 1001bc00-1001bc29
 */

void * __thiscall FUN_1001bc00(void *this,uint *param_1)

{
  size_t sVar1;
  
  sVar1 = 0;
  if (param_1 != (uint *)0x0) {
    sVar1 = FUN_10014460(param_1);
  }
  FUN_1001bbac(this,sVar1,param_1);
  return this;
}


