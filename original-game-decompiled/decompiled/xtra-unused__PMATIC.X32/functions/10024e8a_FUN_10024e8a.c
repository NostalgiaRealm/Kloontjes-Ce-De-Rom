
/* ==== FUN_10024e8a @ 10024e8a ==== 
 * signature: undefined __thiscall FUN_10024e8a(void * this, int * param_1, int param_2)
 * body: 10024e8a-10024ee6
 */

void __thiscall FUN_10024e8a(void *this,int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x94);
  if (piVar1 != param_1) {
    *(undefined4 *)((int)this + 0x94) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x94))(0,param_1,piVar1);
    }
    if (((*(int *)((int)this + 0x94) == 0) &&
        (*(int **)((int)this + 0x94) = param_1, param_1 != (int *)0x0)) && (param_2 != 0)) {
      (**(code **)(*param_1 + 0x94))(1,param_1,piVar1);
    }
  }
  return;
}


