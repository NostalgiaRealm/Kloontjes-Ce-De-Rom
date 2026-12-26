
/* ==== FUN_1002a5b1 @ 1002a5b1 ==== 
 * signature: int __thiscall FUN_1002a5b1(void * this, int param_1, undefined4 param_2, short * param_3)
 * body: 1002a5b1-1002a645
 */

/* WARNING: Removing unreachable block (ram,0x1002a6a3) */

int __thiscall FUN_1002a5b1(void *this,int param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  short local_10;
  int local_c;
  int local_8;
  
  local_10 = (**(code **)(*(int *)this + 0x74))(param_1);
  if ((short)param_2 == 0) {
    local_18 = local_18 & 0xffff0000;
    while( true ) {
      if (local_10 <= (short)local_18) {
        iVar1 = (**(code **)(*(int *)this + 0x60))(param_1,0);
        if (iVar1 == 0) {
          iVar1 = FUN_1002a86f(this,param_1);
          if (iVar1 != 0) {
            *param_3 = *param_3 + -1;
          }
          iVar1 = FUN_1002a842();
          return iVar1;
        }
        iVar1 = thunk_FUN_1002a842();
        return iVar1;
      }
      local_8 = (**(code **)(*(int *)this + 0x70))(param_1,param_2);
      if ((local_8 != 0) && (iVar1 = FUN_1002a5b1(this,local_8,0,param_3), iVar1 != 0)) break;
      local_18 = CONCAT22(local_18._2_2_,(short)local_18 + 1);
    }
    iVar1 = thunk_FUN_1002a842();
    return iVar1;
  }
  local_8 = (**(code **)(*(int *)this + 0x70))(param_1,param_2);
  if ((local_8 != 0) && (iVar1 = FUN_1002a5b1(this,local_8,0,param_3), iVar1 != 0)) {
    iVar1 = thunk_FUN_1002a842();
    return iVar1;
  }
  uVar2 = FUN_10029cc4(this,param_1,0);
  local_1c = CONCAT22(local_1c._2_2_,(short)uVar2);
  FUN_1002ae38(this,(short)uVar2,&local_c,(undefined2 *)&local_14,(undefined2 *)&local_20);
  if ((local_10 == 1) && (local_c != 0)) {
    iVar1 = (**(code **)(*(int *)this + 0x60))(param_1,0);
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 0x98))(local_c,local_20,local_14);
      iVar1 = FUN_1002a86f(this,param_1);
      if (iVar1 != 0) {
        *param_3 = *param_3 + -1;
      }
      iVar1 = FUN_1002a842();
      return iVar1;
    }
    iVar1 = thunk_FUN_1002a842();
    return iVar1;
  }
  iVar1 = (**(code **)(*(int *)this + 0x90))(param_1,param_2,local_1c);
  if (iVar1 == 0) {
    local_10 = (**(code **)(*(int *)this + 0x74))(param_1);
    local_18 = CONCAT22(local_18._2_2_,(short)param_2);
    while ((short)local_18 <= local_10) {
      iVar1 = (**(code **)(*(int *)this + 0x78))(param_1,local_18);
      if (iVar1 != 0) {
        FUN_1002afca(this,param_1,(short)local_18 + 1,-1);
      }
      local_18 = CONCAT22(local_18._2_2_,(short)local_18 + 1);
    }
    iVar1 = FUN_1002a868();
    return iVar1;
  }
  iVar1 = thunk_FUN_1002a842();
  return iVar1;
}


