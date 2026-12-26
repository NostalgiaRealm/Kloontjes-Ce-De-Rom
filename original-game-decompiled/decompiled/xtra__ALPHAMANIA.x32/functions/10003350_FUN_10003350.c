
/* ==== FUN_10003350 @ 10003350 ==== 
 * signature: undefined4 __thiscall FUN_10003350(void * this, int param_1)
 * body: 10003350-100033a5
 */

undefined4 __thiscall FUN_10003350(void *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)((int)this + 0x30) == (int *)0x0) {
    return 0x80040002;
  }
  if (param_1 == 0x20) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x30) + 0x18))();
  }
  if (param_1 == 0x18) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x30) + 0x1c))();
  }
  if (param_1 == 0x10) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x30) + 0x20))();
  }
  if (param_1 == 8) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x30) + 0x14))(0);
  }
  *(int *)((int)this + 0x4c) = param_1;
  return uVar1;
}


