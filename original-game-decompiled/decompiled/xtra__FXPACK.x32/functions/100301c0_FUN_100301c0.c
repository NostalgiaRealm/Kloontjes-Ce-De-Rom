
/* ==== FUN_100301c0 @ 100301c0 ==== 
 * signature: int __stdcall FUN_100301c0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 100301c0-1003039f
 */

int FUN_100301c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  int *piVar1;
  undefined4 *local_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  int local_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  undefined1 local_4 [4];
  
  *param_7 = 1;
  local_18 = 0;
  if ((*(int *)(param_1[1] + 0x34) == 0) &&
     (local_18 = (**(code **)(*param_1 + 0x20))(param_1,&local_28,local_4,param_5), local_18 != 0))
  {
    return local_18;
  }
  local_28 = *(undefined4 **)(param_1[1] + 0x34);
  piVar1 = FUN_1002ee70(param_2,local_28,param_5);
  uStack_8 = FUN_1002eef0(param_2,local_28[6],param_5);
  uStack_1c = FUN_1002eef0(param_2,local_28[9],param_5);
  uStack_20 = FUN_1002eef0(param_2,local_28[0xc],param_5);
  uStack_24 = FUN_1002eef0(param_2,local_28[0x1b],param_5);
  uStack_c = FUN_1002eef0(param_2,local_28[0xf],param_5);
  uStack_10 = FUN_1002eef0(param_2,local_28[0x12],param_5);
  uStack_14 = FUN_1002eef0(param_2,local_28[0x1e],param_5);
  if (uStack_1c == 0xf231) {
    uStack_1c = FUN_1002eef0(param_2,local_28[0x15],param_5);
  }
  if (uStack_20 == 0xf231) {
    uStack_20 = FUN_1002eef0(param_2,local_28[0x18],param_5);
  }
  if (uStack_24 == 0xf231) {
    uStack_24 = FUN_1002eef0(param_2,local_28[0x21],param_5);
  }
  if ((uStack_14 & uStack_10 & uStack_c & uStack_20 & uStack_24 & uStack_1c & uStack_8 &
      (uint)piVar1) != 0xf231) {
    if (piVar1 == (int *)0xf231) {
      piVar1 = *(int **)(param_1[1] + 0x1c);
    }
    if (piVar1 == (int *)0x0) {
      FUN_100303a0((int)param_1,param_6,uStack_1c,uStack_20,uStack_24);
    }
    else if ((0 < (int)piVar1) && ((int)piVar1 < 4)) {
      FUN_10030470((int)param_1,param_6,piVar1,uStack_8,uStack_1c,uStack_20,uStack_c,uStack_10,
                   uStack_24,uStack_14);
    }
  }
  return local_18;
}


