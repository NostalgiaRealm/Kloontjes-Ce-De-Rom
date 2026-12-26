
/* ==== FUN_1000cce0 @ 1000cce0 ==== 
 * signature: undefined4 * __thiscall FUN_1000cce0(void * this, byte param_1)
 * body: 1000cce0-1000cd0b
 */

undefined4 * __thiscall FUN_1000cce0(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_10020b54;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_10013d60((int)this);
  }
  return this;
}


