
/* ==== FUN_10007cc0 @ 10007cc0 ==== 
 * signature: undefined __thiscall FUN_10007cc0(void * this, int param_1)
 * body: 10007cc0-10007e23
 */

void __thiscall FUN_10007cc0(void *this,int param_1)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  uint local_1c;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_c = FUN_10002ca0(param_1);
  bVar1 = true;
  local_1c = 0;
  local_8 = 0;
  (**(code **)(*(int *)this + 0x98))(&local_14);
  local_10 = local_14;
  iVar3 = FUN_10006f2b((int)this);
  if ((iVar3 != 0) && (local_c != 0)) {
    while (bVar1) {
      iVar3 = FUN_10009ce0(local_1c + param_1);
      if (iVar3 == 0) {
        local_8 = local_c;
        bVar1 = false;
      }
      else {
        (**(code **)(*(int *)this + 0x98))(&local_10);
        local_10._0_2_ = (undefined2)local_14;
        sVar2 = (**(code **)(*(int *)this + 0x40))();
        local_10 = CONCAT22(sVar2 + local_10._2_2_,(short)local_10);
        local_8 = iVar3 - param_1;
      }
      if (local_1c < local_8) {
        (**(code **)(*(int *)this + 0x4c))(local_1c + param_1,local_8 - local_1c);
      }
      local_1c = local_8 + 1;
      if (local_c <= local_1c) {
        bVar1 = false;
      }
      if ((bVar1) || (*(char *)((local_c - 1) + param_1) == '\r')) {
        (**(code **)(*(int *)this + 0x94))((int)(short)local_10,(int)local_10._2_2_);
      }
    }
  }
  return;
}


