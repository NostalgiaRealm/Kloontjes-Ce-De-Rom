
/* ==== FUN_10007070 @ 10007070 ==== 
 * signature: undefined4 * __thiscall FUN_10007070(void * this, byte param_1)
 * body: 10007070-1000709b
 */

undefined4 * __thiscall FUN_10007070(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_10015038;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}


