
/* ==== FUN_10012e02 @ 10012e02 ==== 
 * signature: undefined __thiscall FUN_10012e02(void * this, int param_1)
 * body: 10012e02-10012e22
 */

void __thiscall FUN_10012e02(void *this,int param_1)

{
  if (param_1 == -1) {
    param_1 = lstrlenA(*(LPCSTR *)this);
  }
  *(int *)((int)this + 4) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return;
}


