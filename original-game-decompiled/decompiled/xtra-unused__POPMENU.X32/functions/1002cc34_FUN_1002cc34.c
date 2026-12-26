
/* ==== FUN_1002cc34 @ 1002cc34 ==== 
 * signature: short __thiscall FUN_1002cc34(void * this, short param_1, undefined4 param_2, HWND param_3)
 * body: 1002cc34-1002cd83
 */

short __thiscall FUN_1002cc34(void *this,short param_1,undefined4 param_2,HWND param_3)

{
  short sVar1;
  int iVar2;
  short local_2c;
  short local_28;
  short local_24;
  undefined4 local_20 [4];
  short local_10;
  uint local_c;
  short local_8;
  
  local_24 = param_1;
  FUN_10016c08((int)local_20,0x18);
  local_20[0] = 1;
  local_c = (byte)param_1 | 0x100;
  IsWindow(param_3);
  FUN_10006d90();
  SendMessageA(param_3,0x2c,0,(LPARAM)local_20);
  if (param_1 < 1) {
    local_24 = 1;
  }
  else {
    sVar1 = (**(code **)(*(int *)this + 0x74))(param_2);
    if (sVar1 < param_1) {
      local_24 = (**(code **)(*(int *)this + 0x74))(param_2);
    }
  }
  local_8 = local_10;
  if (*(int *)((int)this + 0x974) == 0) {
    local_2c = 7;
  }
  else {
    local_2c = 9;
  }
  iVar2 = FUN_1002cb6b(this,param_2,(int)local_24);
  local_28 = (short)iVar2 * (local_8 - local_2c) - (local_24 + -1) * local_10;
  if ((1 < local_24) && (*(int *)((int)this + 0x974) != 0)) {
    local_28 = local_28 + -1;
  }
  return local_28;
}


