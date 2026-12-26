
/* ==== FUN_1001aea0 @ 1001aea0 ==== 
 * signature: int __stdcall FUN_1001aea0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 1001aea0-1001b0e7
 */

int FUN_1001aea0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  undefined1 local_4 [4];
  
  *param_7 = 1;
  local_28 = 0;
  if ((*(int *)(param_1[1] + 0x34) == 0) &&
     (local_28 = (**(code **)(*param_1 + 0x20))(param_1,&local_38,local_4,param_5), local_28 != 0))
  {
    return local_28;
  }
  local_38 = *(undefined4 **)(param_1[1] + 0x34);
  piVar1 = FUN_1002ee70(param_2,local_38,param_5);
  iStack_8 = FUN_1002eef0(param_2,local_38[6],param_5);
  iStack_2c = FUN_1002eef0(param_2,local_38[9],param_5);
  iStack_30 = FUN_1002eef0(param_2,local_38[0xc],param_5);
  iStack_34 = FUN_1002eef0(param_2,local_38[0xf],param_5);
  iStack_c = FUN_1002eef0(param_2,local_38[0x12],param_5);
  iStack_10 = FUN_1002eef0(param_2,local_38[0x15],param_5);
  iStack_14 = FUN_1002eef0(param_2,local_38[0x18],param_5);
  iStack_18 = FUN_1002eef0(param_2,local_38[0x36],param_5);
  iStack_1c = FUN_1002eef0(param_2,local_38[0x39],param_5);
  if (iStack_2c == 0xf231) {
    iStack_2c = FUN_1002eef0(param_2,local_38[0x1b],param_5);
  }
  if (iStack_30 == 0xf231) {
    iStack_30 = FUN_1002eef0(param_2,local_38[0x1e],param_5);
  }
  if (iStack_34 == 0xf231) {
    iStack_34 = FUN_1002eef0(param_2,local_38[0x21],param_5);
  }
  iStack_20 = FUN_1002eef0(param_2,local_38[0x3c],param_5);
  iStack_24 = FUN_1002eef0(param_2,local_38[0x3f],param_5);
  iVar2 = FUN_1002eef0(param_2,local_38[0x42],param_5);
  if (piVar1 == (int *)0xf231) {
    piVar1 = *(int **)(param_1[1] + 0x1c);
  }
  if (piVar1 == (int *)0x0) {
    FUN_1001b0f0((int)param_1,param_6,iStack_2c,iStack_30,iStack_34,iStack_20,iStack_24,iVar2);
  }
  else if ((0 < (int)piVar1) && ((int)piVar1 < 4)) {
    FUN_1001b340((int)param_1,param_6,(int)piVar1,iStack_8,iStack_2c,iStack_30,iStack_34,iStack_c,
                 iStack_10,iStack_14,iStack_18,iStack_1c,iStack_20,iStack_24,iVar2);
  }
  return local_28;
}


