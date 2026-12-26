
/* ==== FUN_10009100 @ 10009100 ==== 
 * signature: undefined4 * __thiscall FUN_10009100(void * this, byte param_1)
 * body: 10009100-1000912b
 */

undefined4 * __thiscall FUN_10009100(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_10020b50;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_10013d60((int)this);
  }
  return this;
}


