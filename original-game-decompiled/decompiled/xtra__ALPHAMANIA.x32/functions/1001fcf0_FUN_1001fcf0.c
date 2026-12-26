
/* ==== FUN_1001fcf0 @ 1001fcf0 ==== 
 * signature: int __thiscall FUN_1001fcf0(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 1001fcf0-1001fd18
 */

int __thiscall FUN_1001fcf0(void *this,undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = (**(code **)(**(int **)((int)this + 0x78) + 0xc))(*(int **)((int)this + 0x78),param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
    *param_2 = 0x80040002;
  }
  return iVar1;
}


