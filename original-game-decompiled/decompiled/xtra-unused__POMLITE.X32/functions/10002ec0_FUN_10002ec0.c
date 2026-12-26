
/* ==== FUN_10002ec0 @ 10002ec0 ==== 
 * signature: undefined __thiscall FUN_10002ec0(void * this, int * param_1)
 * body: 10002ec0-10002ef4
 */

void __thiscall FUN_10002ec0(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = param_1 + 7;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    piVar1 = Find(*(void **)this,(int)param_1,(undefined4 *)0x0);
    if (piVar1 != (int *)0x0) {
      RemoveAt(*(void **)this,piVar1);
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))(1);
    }
  }
  return;
}


