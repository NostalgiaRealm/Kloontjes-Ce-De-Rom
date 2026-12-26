
/* ==== FUN_10002860 @ 10002860 ==== 
 * signature: undefined __thiscall FUN_10002860(void * this, int * param_1)
 * body: 10002860-100028e2
 */

void __thiscall FUN_10002860(void *this,int *param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 4) != 0) {
    FUN_10002360(param_1);
    FUN_10002020(param_1);
    iVar1 = 0;
    FUN_10002020(param_1);
    if (0 < *(int *)((int)this + 4)) {
      do {
        iVar1 = iVar1 + 1;
        FUN_10002020(param_1);
        FUN_10002020(param_1);
        FUN_10002020(param_1);
        FUN_10002020(param_1);
      } while (iVar1 < *(int *)((int)this + 4));
    }
  }
  return;
}


