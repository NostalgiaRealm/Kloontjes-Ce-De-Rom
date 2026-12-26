
/* ==== FUN_1001898c @ 1001898c ==== 
 * signature: bool __thiscall FUN_1001898c(void * this, int param_1)
 * body: 1001898c-100189bf
 */

bool __thiscall FUN_1001898c(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_10018822((int)this,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xa4))(param_1 == 0xe151);
  }
  return piVar1 != (int *)0x0;
}


