
/* ==== FUN_100092e1 @ 100092e1 ==== 
 * signature: undefined4 __thiscall FUN_100092e1(void * this, undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100092e1-10009339
 */

undefined4 __thiscall
FUN_100092e1(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 == 0) {
    local_8 = 0xffffe09e;
  }
  else {
    uVar2 = (**(code **)(*(int *)this + 0x8c))(param_1,param_2);
    *param_3 = uVar2;
  }
  return local_8;
}


