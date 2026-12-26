
/* ==== FUN_10019c0c @ 10019c0c ==== 
 * signature: undefined __thiscall FUN_10019c0c(void * this, undefined4 param_1, LONG param_2, LONG param_3)
 * body: 10019c0c-10019c3b
 */

void __thiscall FUN_10019c0c(void *this,undefined4 param_1,LONG param_2,LONG param_3)

{
  FUN_10013a58(this);
  if (*(int *)((int)this + 0x60) != 0) {
    ClientToScreen(*(HWND *)((int)this + 0x1c),(LPPOINT)&param_2);
    (**(code **)**(undefined4 **)((int)this + 100))(param_2,param_3);
  }
  return;
}


