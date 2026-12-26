
/* ==== FUN_10024f1b @ 10024f1b ==== 
 * signature: undefined __stdcall FUN_10024f1b(int * param_1, int param_2, int param_3)
 * body: 10024f1b-10025024
 */

void FUN_10024f1b(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = FUN_10023ae9((int)param_1);
  if (param_3 == 0) {
    SetWindowPos((HWND)param_1[7],(HWND)0x0,0,0,0,0,(-(uint)(param_2 == 0) & 0x40) + 0x40 | 0x17);
    (**(code **)(*param_1 + 0x70))(param_2);
    if ((param_2 != 0) || (iVar2 = FUN_100235d3(param_1), iVar2 == 0)) {
      (**(code **)(*piVar1 + 0x80))(0);
    }
  }
  else {
    (**(code **)(*param_1 + 0x70))(param_2);
    *(byte *)(piVar1 + 0x2f) = *(byte *)(piVar1 + 0x2f) | 0xc;
  }
  iVar2 = FUN_100235d3(param_1);
  if (iVar2 == 0) {
    return;
  }
  if ((int *)param_1[0x18] == (int *)0x0) {
    uVar3 = (uint)(param_2 != 0);
  }
  else {
    uVar3 = (**(code **)(*(int *)param_1[0x18] + 0x98))();
  }
  if ((uVar3 == 1) && (param_2 != 0)) {
    piVar1[0x21] = -1;
    if (param_3 == 0) {
      ShowWindow((HWND)piVar1[7],8);
      return;
    }
    piVar1[0x21] = 8;
  }
  else {
    if (uVar3 == 0) {
      piVar1[0x21] = -1;
      if (param_3 != 0) {
        piVar1[0x21] = 0;
        return;
      }
      ShowWindow((HWND)piVar1[7],0);
      return;
    }
    if (param_3 != 0) {
      return;
    }
  }
  (**(code **)(*piVar1 + 0x80))(0);
  return;
}


