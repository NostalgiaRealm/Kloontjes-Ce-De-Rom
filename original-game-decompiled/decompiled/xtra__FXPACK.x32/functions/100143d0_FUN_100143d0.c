
/* ==== FUN_100143d0 @ 100143d0 ==== 
 * signature: int __stdcall FUN_100143d0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 100143d0-10014717
 */

int FUN_100143d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *local_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int local_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  uint uStack_1c;
  int iStack_18;
  int iStack_14;
  uint uStack_10;
  int iStack_c;
  int iStack_8;
  undefined1 local_4 [4];
  
  *param_7 = 1;
  local_2c = 0;
  if ((*(int *)(param_1[1] + 0x34) == 0) &&
     (local_2c = (**(code **)(*param_1 + 0x20))(param_1,&local_40,local_4,param_5), local_2c != 0))
  {
    return local_2c;
  }
  local_40 = *(undefined4 **)(param_1[1] + 0x34);
  piVar1 = FUN_1002ee70(param_2,local_40,param_5);
  uStack_20 = FUN_1002eef0(param_2,local_40[6],param_5);
  iStack_14 = FUN_1002eef0(param_2,local_40[3],param_5);
  uStack_30 = FUN_1002eef0(param_2,local_40[9],param_5);
  if (uStack_30 == 0xf231) {
    uStack_30 = uStack_20;
  }
  iStack_18 = FUN_1002eef0(param_2,local_40[0x1e],param_5);
  uStack_1c = FUN_1002eef0(param_2,local_40[0x30],param_5);
  uStack_10 = FUN_1002eef0(param_2,local_40[0x33],param_5);
  iVar2 = FUN_1002f030(param_2,local_40[0x21],&iStack_c,param_5);
  if (iVar2 == 0) {
    iStack_28 = FUN_1002eef0(param_2,local_40[0x24],param_5);
    iStack_c = FUN_1002eef0(param_2,local_40[0x27],param_5);
  }
  else {
    iStack_28 = iStack_8;
  }
  iStack_24 = iStack_c;
  uStack_3c = FUN_1002ef50(param_2,local_40[0xc],param_5);
  if (uStack_3c == 0xf231) {
    uStack_3c = FUN_1002ef50(param_2,local_40[0x12],param_5);
  }
  if ((uStack_3c == 0xf231) &&
     (uStack_3c = FUN_1002efc0(param_2,local_40[0x15],param_5), uStack_3c == 0xf231)) {
    uStack_3c = FUN_1002efc0(param_2,local_40[0x1b],param_5);
  }
  uStack_38 = FUN_1002ef50(param_2,local_40[0xf],param_5);
  if (uStack_38 == 0xf231) {
    uStack_38 = FUN_1002efc0(param_2,local_40[0x18],param_5);
  }
  iStack_34 = FUN_1002ef50(param_2,local_40[0x2a],param_5);
  if (iStack_34 == 0xf231) {
    iStack_34 = FUN_1002efc0(param_2,local_40[0x2d],param_5);
  }
  uVar3 = FUN_1002ef50(param_2,local_40[0x36],param_5);
  if (uVar3 == 0xf231) {
    uVar3 = FUN_1002efc0(param_2,local_40[0x39],param_5);
  }
  if (iStack_18 != 0xf231) {
    *(int *)(param_1[1] + 0x868) = iStack_18;
  }
  if (iStack_14 != 0xf231) {
    *(int *)(param_1[1] + 0x86c) = iStack_14;
  }
  if (iStack_28 != 0xf231) {
    *(int *)(param_1[1] + 0x87c) = iStack_28;
  }
  if (iStack_24 != 0xf231) {
    *(int *)(param_1[1] + 0x880) = iStack_24;
  }
  if (iStack_34 != 0xf231) {
    *(int *)(param_1[1] + 0x878) = iStack_34;
  }
  if ((uStack_10 & uStack_1c & uStack_30 & uStack_20 & uVar3 & (uint)piVar1 & uStack_38 & uStack_3c)
      != 0xf231) {
    if (piVar1 == (int *)0xf231) {
      piVar1 = *(int **)(param_1[1] + 0x1c);
    }
    switch(piVar1) {
    case (int *)0x0:
    case (int *)0x5:
      FUN_10014730((int)param_1,param_6,uStack_3c,uVar3,piVar1);
      break;
    case (int *)0x1:
    case (int *)0x3:
      FUN_10014810((int)param_1,param_6,piVar1,uStack_20,uStack_3c,uStack_38,uVar3,uStack_1c,
                   uStack_10);
      break;
    case (int *)0x2:
      FUN_10014950((int)param_1,param_6,uStack_30,uStack_38,uStack_1c);
    }
  }
  return local_2c;
}


