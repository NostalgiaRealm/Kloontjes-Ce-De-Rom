
/* ==== FUN_10003ae0 @ 10003ae0 ==== 
 * signature: undefined4 * __thiscall FUN_10003ae0(void * this, byte param_1)
 * body: 10003ae0-10003b0b
 */

undefined4 * __thiscall FUN_10003ae0(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_10020830;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_10013d60((int)this);
  }
  return this;
}


