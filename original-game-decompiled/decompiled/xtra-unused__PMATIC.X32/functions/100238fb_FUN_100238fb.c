
/* ==== FUN_100238fb @ 100238fb ==== 
 * signature: undefined __thiscall FUN_100238fb(void * this, undefined4 param_1, LONG param_2, LONG param_3)
 * body: 100238fb-1002392a
 */

void __thiscall FUN_100238fb(void *this,undefined4 param_1,LONG param_2,LONG param_3)

{
  FUN_1001ca28(this);
  if (*(int *)((int)this + 0x60) != 0) {
    ClientToScreen(*(HWND *)((int)this + 0x1c),(LPPOINT)&param_2);
    (**(code **)**(undefined4 **)((int)this + 100))(param_2,param_3);
  }
  return;
}


