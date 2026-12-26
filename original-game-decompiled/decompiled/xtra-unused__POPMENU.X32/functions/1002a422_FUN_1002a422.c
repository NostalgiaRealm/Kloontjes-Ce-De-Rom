
/* ==== FUN_1002a422 @ 1002a422 ==== 
 * signature: int __thiscall FUN_1002a422(void * this, char * param_1, short * param_2)
 * body: 1002a422-1002a50b
 */

int __thiscall FUN_1002a422(void *this,char *param_1,short *param_2)

{
  int iVar1;
  int local_18;
  short local_14;
  undefined4 local_10;
  short local_c;
  char *local_8;
  
  local_18 = *(int *)((int)this + 0x950);
  *param_2 = 0;
  local_c = FUN_1002af19((int)param_1);
  local_8 = param_1;
  for (local_14 = 0; local_14 < local_c; local_14 = local_14 + 1) {
    iVar1 = FUN_1002af3f(local_8,(undefined2 *)&local_10);
    local_18 = (**(code **)(*(int *)this + 0x70))(local_18,local_10);
    if (local_18 == 0) break;
    local_8 = (char *)(iVar1 + 1);
  }
  FUN_1002af3f(local_8,(undefined2 *)&local_10);
  if ((local_18 != 0) && (iVar1 = FUN_1002abe2(this,local_18,(short)local_10), iVar1 == 0)) {
    local_10._0_2_ = 0;
  }
  *param_2 = (short)local_10;
  return local_18;
}


