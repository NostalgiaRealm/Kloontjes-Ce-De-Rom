
/* ==== FUN_1000279c @ 1000279c ==== 
 * signature: undefined4 * __thiscall FUN_1000279c(void * this, byte param_1)
 * body: 1000279c-100027c7
 */

undefined4 * __thiscall FUN_1000279c(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_10014028;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}


