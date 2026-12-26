
/* ==== FUN_10021240 @ 10021240 ==== 
 * signature: int __stdcall FUN_10021240(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 10021240-100213e9
 */

int FUN_10021240(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  int *piVar1;
  undefined4 *local_24;
  uint uStack_20;
  uint uStack_1c;
  int local_18;
  int iStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  undefined1 local_4 [4];
  
  *param_7 = 1;
  local_18 = 0;
  if ((*(int *)(param_1[1] + 0x34) == 0) &&
     (local_18 = (**(code **)(*param_1 + 0x20))(param_1,&local_24,local_4,param_5), local_18 != 0))
  {
    return local_18;
  }
  local_24 = *(undefined4 **)(param_1[1] + 0x34);
  piVar1 = FUN_1002ee70(param_2,local_24,param_5);
  uStack_8 = FUN_1002eef0(param_2,local_24[6],param_5);
  uStack_1c = FUN_1002eef0(param_2,local_24[9],param_5);
  uStack_20 = FUN_1002eef0(param_2,local_24[0xc],param_5);
  uStack_c = FUN_1002eef0(param_2,local_24[0xf],param_5);
  uStack_10 = FUN_1002eef0(param_2,local_24[0x12],param_5);
  iStack_14 = FUN_1002eef0(param_2,local_24[0x1b],param_5);
  if (uStack_1c == 0xf231) {
    uStack_1c = FUN_1002eef0(param_2,local_24[0x15],param_5);
  }
  if (uStack_20 == 0xf231) {
    uStack_20 = FUN_1002eef0(param_2,local_24[0x18],param_5);
  }
  if (iStack_14 != 0xf231) {
    *(int *)(param_1[1] + 0x48) = iStack_14;
  }
  if ((uStack_20 & uStack_1c & uStack_8 & (uint)piVar1 & uStack_10 & uStack_c) != 0xf231) {
    if (piVar1 == (int *)0xf231) {
      piVar1 = *(int **)(param_1[1] + 0x1c);
    }
    if (piVar1 == (int *)0x0) {
      FUN_100213f0((int)param_1,param_6,uStack_1c,uStack_20);
    }
    else if ((0 < (int)piVar1) && ((int)piVar1 < 4)) {
      FUN_10021490((int)param_1,param_6,piVar1,uStack_8,uStack_1c,uStack_20,uStack_c,uStack_10);
    }
  }
  return local_18;
}


