
/* ==== FUN_10012c30 @ 10012c30 ==== 
 * signature: void * __thiscall FUN_10012c30(void * this, uint * param_1)
 * body: 10012c30-10012c59
 */

void * __thiscall FUN_10012c30(void *this,uint *param_1)

{
  size_t sVar1;
  
  sVar1 = 0;
  if (param_1 != (uint *)0x0) {
    sVar1 = FUN_1000c114(param_1);
  }
  FUN_10012bdc(this,sVar1,param_1);
  return this;
}


