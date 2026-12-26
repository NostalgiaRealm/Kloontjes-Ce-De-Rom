
/* ==== FUN_1001ab13 @ 1001ab13 ==== 
 * signature: undefined __thiscall FUN_1001ab13(void * this, HMENU param_1)
 * body: 1001ab13-1001ab48
 */

void __thiscall FUN_1001ab13(void *this,HMENU param_1)

{
  int *piVar1;
  
  if (param_1 == (HMENU)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)this + 0x74))();
    if (piVar1 != (int *)0x0) {
      param_1 = (HMENU)(**(code **)(*piVar1 + 0x6c))();
    }
    if (param_1 == (HMENU)0x0) {
      param_1 = *(HMENU *)((int)this + 0x38);
    }
  }
  SetMenu(*(HWND *)((int)this + 0x1c),param_1);
  return;
}


