
/* ==== FUN_100188f1 @ 100188f1 ==== 
 * signature: undefined4 __thiscall FUN_100188f1(void * this, int param_1)
 * body: 100188f1-10018924;1001892a-1001894f
 */

undefined4 __thiscall FUN_100188f1(void *this,int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(*(int *)this + 0xc))(param_1 + 0x200);
  if (iVar1 != 0) {
    local_8 = (**(code **)(*(int *)this + 0x20))(param_1);
  }
  return local_8;
}


