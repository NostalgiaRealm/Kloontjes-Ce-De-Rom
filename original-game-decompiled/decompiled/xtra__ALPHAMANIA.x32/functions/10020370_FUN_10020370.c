
/* ==== FUN_10020370 @ 10020370 ==== 
 * signature: int * __thiscall FUN_10020370(void * this, undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 10020370-100203b4
 */

int * __thiscall FUN_10020370(void *this,undefined4 param_1,undefined4 param_2,int *param_3)

{
  int **ppiVar1;
  int *piVar2;
  
  ppiVar1 = FUN_10023560(*(int **)((int)this + 0x7c));
  if (*param_3 != 0) {
    return (int *)0x0;
  }
  piVar2 = FUN_100203c0(this,(int *)ppiVar1,param_3);
  (*(code *)(*ppiVar1)[2])(ppiVar1);
  return piVar2;
}


