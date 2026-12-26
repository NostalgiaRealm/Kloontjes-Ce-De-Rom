
/* ==== FUN_1001d9ef @ 1001d9ef ==== 
 * signature: int __cdecl FUN_1001d9ef(int * param_1, int * param_2, byte * param_3, short param_4, uint * param_5)
 * body: 1001d9ef-1001da64
 */

int __cdecl FUN_1001d9ef(int *param_1,int *param_2,byte *param_3,short param_4,uint *param_5)

{
  int iVar1;
  uint local_11c;
  undefined4 local_118;
  byte local_114 [256];
  uint *local_14;
  uint local_10;
  int *local_c;
  undefined4 local_8;
  
  local_14 = (uint *)0x0;
  local_10 = 0;
  local_118 = 0;
  local_c = (int *)0x0;
  local_8 = 0;
  *param_5 = 0;
  iVar1 = FUN_1001d400(param_1,param_2,s_memberCount_10040a78,&local_14);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_1001dbe0();
    return iVar1;
  }
  local_10 = *local_14;
  FUN_1002dc20(local_14);
  if (param_4 == 0) {
    *param_5 = local_10;
    iVar1 = thunk_FUN_1001dbe0();
    return iVar1;
  }
  local_11c = 1;
  do {
    if (local_10 < local_11c) {
      iVar1 = FUN_1001dc04();
      return iVar1;
    }
    iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,local_118,&local_118);
    if (iVar1 != 0) {
      iVar1 = thunk_FUN_1001dbe0();
      return iVar1;
    }
    iVar1 = (**(code **)(*param_2 + 0x34))(param_2,local_118,&local_c);
    if (iVar1 != 0) {
      iVar1 = thunk_FUN_1001dbe0();
      return iVar1;
    }
    if (param_4 == 1) {
      iVar1 = FUN_1001d257(param_1,local_c,local_114,0xff);
      if (iVar1 != 0) {
        iVar1 = thunk_FUN_1001dbe0();
        return iVar1;
      }
      iVar1 = FUN_10016b00(local_114,param_3,0);
      if (iVar1 != 0) goto LAB_1001dbc3;
      (**(code **)(*local_c + 8))(local_c);
    }
    else {
LAB_1001dbc3:
      *param_5 = *param_5 + 1;
      (**(code **)(*local_c + 8))(local_c);
    }
    local_c = (int *)0x0;
    local_11c = local_11c + 1;
  } while( true );
}


