
/* ==== FUN_10002830 @ 10002830 ==== 
 * signature: uint __stdcall FUN_10002830(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 10002830-10002a0c
 */

uint FUN_10002830(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cStack_15;
  int *piStack_14;
  int *local_10;
  int local_c;
  int *piStack_8;
  int iStack_4;
  
  iVar1 = *(int *)(param_1 + 4);
  local_10 = (int *)0x0;
  local_c = 0;
  if (((param_4 != 0) && (param_4 != 1)) && (param_4 != 2)) {
    uVar3 = 0x80040052;
    goto LAB_100029e0;
  }
  if (param_2 != (int *)0x0) {
    uVar3 = (**(code **)(*param_2 + 0xa4))(param_2,&local_10);
    if (uVar3 != 0) goto LAB_100029e0;
  }
  if (local_10 != (int *)0x0) {
    uVar3 = FUN_10002a90(iVar1);
    if (uVar3 != 0) goto LAB_100029e0;
  }
  *(undefined4 *)(iVar1 + 0x20) = 0;
  (**(code **)**(undefined4 **)(iVar1 + 8))(*(undefined4 **)(iVar1 + 8),&DAT_10018070,&piStack_8);
  if (piStack_8 == (int *)0x0) {
    uVar3 = 0x80040002;
    goto LAB_100029e0;
  }
  uVar3 = thunk_FUN_10001c90(piStack_8,local_10,0x424,&cStack_15,&local_c,&piStack_14,&iStack_4);
  (**(code **)(*piStack_8 + 8))(piStack_8);
  if (uVar3 != 0) goto LAB_100029e0;
  if (cStack_15 == '\0') {
    iVar2 = thunk_FUN_1000bc00(&DAT_10018240,piStack_14);
    if ((iVar2 != 0) && (piStack_14[4] < 1)) {
      iVar2 = piStack_14[5];
      if ((-1 < iVar2) && (0x23 < (uint)piStack_14[8])) {
        if (0 < iVar2) {
          piStack_14[5] = 0;
        }
        goto LAB_100029a8;
      }
    }
    uVar3 = 0x800412e3;
  }
  else {
    *piStack_14 = 0x433d040a;
    piStack_14[1] = 0x11d0123d;
    piStack_14[2] = 0x8b29f;
    piStack_14[3] = -0x1836fef9;
    piStack_14[4] = 0;
    piStack_14[5] = 0;
    piStack_14[6] = iStack_4 + -0x28;
    piStack_14[7] = 0;
    piStack_14[8] = 0x24;
    *(int *)(piStack_14[8] + (int)piStack_14) = iStack_4;
LAB_100029a8:
    uVar3 = thunk_FUN_10001e70(local_c);
    if (uVar3 == 0) {
      *(int **)(iVar1 + 0x18) = local_10;
      *(undefined4 *)(iVar1 + 0x1c) = param_3;
      *(int *)(iVar1 + 0x24) = param_4;
      *(int *)(iVar1 + 0x28) = local_c;
      return 0;
    }
  }
LAB_100029e0:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_c != 0) {
    thunk_FUN_10001d40(local_c);
  }
  return uVar3;
}


