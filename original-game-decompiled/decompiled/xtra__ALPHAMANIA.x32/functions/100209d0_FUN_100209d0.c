
/* ==== FUN_100209d0 @ 100209d0 ==== 
 * signature: int * __thiscall FUN_100209d0(void * this, undefined4 param_1)
 * body: 100209d0-100209ef
 */

int * __thiscall FUN_100209d0(void *this,undefined4 param_1)

{
  int *piVar1;
  undefined1 local_4 [4];
  
  piVar1 = *(int **)((int)this + 0x70);
  (**(code **)(*piVar1 + 0x28))(piVar1,param_1,local_4);
  return piVar1;
}


