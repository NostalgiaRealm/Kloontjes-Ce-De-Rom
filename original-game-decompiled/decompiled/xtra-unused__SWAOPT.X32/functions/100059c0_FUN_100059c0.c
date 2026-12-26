
/* ==== FUN_100059c0 @ 100059c0 ==== 
 * signature: undefined4 * __thiscall FUN_100059c0(void * this, byte param_1)
 * body: 100059c0-100059eb
 */

undefined4 * __thiscall FUN_100059c0(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_10014a8c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}


