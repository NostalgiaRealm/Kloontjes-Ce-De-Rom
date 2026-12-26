
/* ==== FUN_1001bdd2 @ 1001bdd2 ==== 
 * signature: undefined __thiscall FUN_1001bdd2(void * this, int param_1)
 * body: 1001bdd2-1001bdf2
 */

void __thiscall FUN_1001bdd2(void *this,int param_1)

{
  if (param_1 == -1) {
    param_1 = lstrlenA(*(LPCSTR *)this);
  }
  *(int *)((int)this + 4) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return;
}


