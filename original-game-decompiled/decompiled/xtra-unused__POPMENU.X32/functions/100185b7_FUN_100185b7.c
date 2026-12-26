
/* ==== FUN_100185b7 @ 100185b7 ==== 
 * signature: int __thiscall FUN_100185b7(void * this, undefined4 param_1)
 * body: 100185b7-100185f7
 */

int __thiscall FUN_100185b7(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xc))(param_1);
  if (iVar1 == 1) {
    *(undefined4 *)((int)this + 4) = 1;
  }
  return iVar1;
}


