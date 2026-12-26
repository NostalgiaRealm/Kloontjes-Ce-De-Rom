
/* ==== FUN_10001340 @ 10001340 ==== 
 * signature: undefined4 __thiscall FUN_10001340(void * this, int * param_1)
 * body: 10001340-1000139b
 */

undefined4 __thiscall FUN_10001340(void *this,int *param_1)

{
  undefined4 uVar1;
  
  *(int **)((int)this + 0xc) = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  if (param_1 != (int *)0x0) {
    *(int **)((int)this + 8) = param_1;
    (**(code **)(*param_1 + 4))(param_1);
    uVar1 = (**(code **)(**(int **)((int)this + 8) + 0xc))(*(int **)((int)this + 8),0x1ac);
    *(undefined4 *)this = uVar1;
    uVar1 = (**(code **)(**(int **)((int)this + 8) + 0xc))(*(int **)((int)this + 8),0x94);
    *(undefined4 *)((int)this + 4) = uVar1;
  }
  if ((*(int *)this != 0) && (*(int *)((int)this + 4) != 0)) {
    return 0;
  }
  return 0x80040002;
}


