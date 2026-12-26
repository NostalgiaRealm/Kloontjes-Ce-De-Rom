
/* ==== FUN_1002abe2 @ 1002abe2 ==== 
 * signature: undefined4 __thiscall FUN_1002abe2(void * this, int param_1, short param_2)
 * body: 1002abe2-1002ac79
 */

undefined4 __thiscall FUN_1002abe2(void *this,int param_1,short param_2)

{
  short sVar1;
  undefined4 local_8;
  
  if (0 < param_2) {
    sVar1 = (**(code **)(*(int *)this + 0x74))(param_1);
    if (param_2 <= sVar1) {
      local_8 = 1;
      goto LAB_1002ac2b;
    }
  }
  local_8 = 0;
LAB_1002ac2b:
  if (*(int *)((int)this + 0x950) == param_1) {
    sVar1 = (**(code **)(*(int *)this + 0x74))(param_1);
    if ((sVar1 == 0) && (param_2 == 1)) {
      local_8 = 1;
    }
  }
  return local_8;
}


