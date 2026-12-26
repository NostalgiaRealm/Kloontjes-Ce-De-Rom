
/* ==== FUN_10021490 @ 10021490 ==== 
 * signature: undefined __stdcall FUN_10021490(int param_1, undefined4 * param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 10021490-100215c3
 */

void FUN_10021490(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  int local_1c;
  int local_18;
  float local_14;
  float local_10;
  int local_c [3];
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x2c) == 1) {
    FUN_100215d0(param_1,&local_1c,&local_18);
    *param_2 = 1;
  }
  else {
    FUN_10021630(param_1,&local_1c,&local_18);
  }
  if (param_4 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x20) = param_4;
  }
  if (param_7 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x58) = param_7;
  }
  if (param_8 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x5c) = param_8;
  }
  if (param_5 != 0xf231) {
    local_1c = param_5;
  }
  if (param_6 != 0xf231) {
    local_18 = param_6;
  }
  local_c[2] = 0;
  local_c[1] = 0;
  piVar2 = (int *)(*(int *)(param_1 + 4) + 0x20);
  local_c[0] = 0;
  local_10 = 0.0;
  local_14 = 0.0;
  if (*piVar2 == 0) {
    *piVar2 = 1;
  }
  iVar1 = *(int *)(param_1 + 4);
  FUN_1002f240(*(int *)(iVar1 + 0x20),local_1c - *(int *)(iVar1 + 0x58),local_c + 2,local_c + 1,
               local_c,&local_10,&local_14,(float *)(iVar1 + 0x38));
  iVar1 = *(int *)(param_1 + 4);
  FUN_1002f240(*(int *)(iVar1 + 0x20),local_18 - *(int *)(iVar1 + 0x5c),local_c + 2,local_c + 1,
               local_c,&local_10,&local_14,(float *)(iVar1 + 0x3c));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
  return;
}


