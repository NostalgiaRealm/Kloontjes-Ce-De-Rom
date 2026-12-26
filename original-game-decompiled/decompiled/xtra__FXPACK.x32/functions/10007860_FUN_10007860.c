
/* ==== FUN_10007860 @ 10007860 ==== 
 * signature: int __stdcall FUN_10007860(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 10007860-10007a50
 */

int FUN_10007860(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  int *piVar1;
  undefined4 *local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  undefined1 local_4 [4];
  
  *param_7 = 1;
  local_20 = 0;
  if ((*(int *)(param_1[1] + 0x34) == 0) &&
     (local_20 = (**(code **)(*param_1 + 0x20))(param_1,&local_30,local_4,param_5), local_20 != 0))
  {
    return local_20;
  }
  local_30 = *(undefined4 **)(param_1[1] + 0x34);
  piVar1 = FUN_1002ee70(param_2,local_30,param_5);
  iStack_8 = FUN_1002eef0(param_2,local_30[6],param_5);
  iStack_24 = FUN_1002eef0(param_2,local_30[9],param_5);
  iStack_28 = FUN_1002eef0(param_2,local_30[0xc],param_5);
  iStack_2c = FUN_1002eef0(param_2,local_30[0xf],param_5);
  iStack_c = FUN_1002eef0(param_2,local_30[0x12],param_5);
  iStack_10 = FUN_1002eef0(param_2,local_30[0x15],param_5);
  iStack_14 = FUN_1002eef0(param_2,local_30[0x18],param_5);
  iStack_18 = FUN_1002eef0(param_2,local_30[0x36],param_5);
  iStack_1c = FUN_1002eef0(param_2,local_30[0x39],param_5);
  if (iStack_24 == 0xf231) {
    iStack_24 = FUN_1002eef0(param_2,local_30[0x1b],param_5);
  }
  if (iStack_2c == 0xf231) {
    iStack_2c = FUN_1002eef0(param_2,local_30[0x21],param_5);
  }
  if (iStack_28 == 0xf231) {
    iStack_28 = FUN_1002eef0(param_2,local_30[0x1e],param_5);
  }
  if (piVar1 == (int *)0xf231) {
    piVar1 = *(int **)(param_1[1] + 0x1c);
  }
  if (piVar1 == (int *)0x0) {
    FUN_10007a60((int)param_1,param_6,iStack_24,iStack_28,iStack_2c);
  }
  else if ((0 < (int)piVar1) && ((int)piVar1 < 4)) {
    FUN_10007bf0((int)param_1,param_6,piVar1,iStack_8,iStack_24,iStack_28,iStack_2c,iStack_c,
                 iStack_10,iStack_14,iStack_18,iStack_1c);
  }
  return local_20;
}


