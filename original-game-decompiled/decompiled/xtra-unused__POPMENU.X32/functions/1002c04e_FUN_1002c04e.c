
/* ==== FUN_1002c04e @ 1002c04e ==== 
 * signature: bool __thiscall FUN_1002c04e(void * this, undefined4 param_1, short param_2)
 * body: 1002c04e-1002c098
 */

bool __thiscall FUN_1002c04e(void *this,undefined4 param_1,short param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x70))(param_1,param_2 + -1);
  return iVar1 != 0;
}


