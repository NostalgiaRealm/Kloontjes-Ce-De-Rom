
/* ==== FUN_10001f74 @ 10001f74 ==== 
 * signature: undefined4 __stdcall FUN_10001f74(int * param_1, int param_2, undefined4 param_3)
 * body: 10001f74-10002087
 */

undefined4 FUN_10001f74(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  int local_10;
  int local_c;
  char local_5;
  
  uVar3 = 0;
  bVar2 = false;
  local_c = 0;
  (**(code **)(*(int *)param_1[3] + 0x28))((int *)param_1[3],param_3,&local_10);
  local_5 = local_10 == 1;
  if ((bool)local_5) {
    (**(code **)(*(int *)param_1[3] + 0x34))((int *)param_1[3],param_3,&local_c);
  }
  if (param_1[0xb] == param_2) {
    if (local_5 == '\0') {
      uVar3 = 0x800407d9;
    }
    else {
      bVar2 = true;
      param_1[0x28] = local_c;
    }
  }
  else if (param_1[0x19] == param_2) {
    if (local_5 == '\0') {
      uVar3 = 0x800407d9;
    }
    else {
      bVar2 = true;
      if (local_c < 1) {
        local_c = 0;
      }
      if (0xfe < local_c) {
        local_c = 0xff;
      }
      param_1[0x27] = local_c;
      (**(code **)(*param_1 + 0xf8))(param_1,local_c);
    }
  }
  else if (param_1[0x1d] == param_2) {
    if (local_5 == '\0') {
      uVar3 = 0x800407d9;
    }
    else {
      bVar2 = true;
      param_1[0x29] = local_c;
    }
  }
  else if ((param_1[0x1a] == param_2) || (uVar3 = 0x800407d5, param_1[10] == param_2)) {
    bVar2 = true;
    uVar3 = (**(code **)(*param_1 + 0x11c))(param_1,param_3);
  }
  piVar1 = (int *)param_1[8];
  if ((piVar1 != (int *)0x0) && (bVar2)) {
    (**(code **)(*piVar1 + 0x10))(piVar1,2);
  }
  return uVar3;
}


