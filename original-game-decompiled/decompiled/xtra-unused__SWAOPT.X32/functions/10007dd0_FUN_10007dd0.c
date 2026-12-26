
/* ==== FUN_10007dd0 @ 10007dd0 ==== 
 * signature: undefined4 * __thiscall FUN_10007dd0(void * this, byte param_1)
 * body: 10007dd0-10007dfb
 */

undefined4 * __thiscall FUN_10007dd0(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_1001503c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}


