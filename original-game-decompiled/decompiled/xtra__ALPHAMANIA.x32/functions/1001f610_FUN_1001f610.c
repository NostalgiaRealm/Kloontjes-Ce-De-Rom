
/* ==== FUN_1001f610 @ 1001f610 ==== 
 * signature: undefined4 __thiscall FUN_1001f610(void * this, undefined4 param_1, undefined4 param_2)
 * body: 1001f610-1001f632
 */

undefined4 __thiscall FUN_1001f610(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  piVar1 = *(int **)((int)this + 0x70);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xb4))(piVar1,*(undefined4 *)this,param_2,param_1,this);
  }
  return uVar2;
}


