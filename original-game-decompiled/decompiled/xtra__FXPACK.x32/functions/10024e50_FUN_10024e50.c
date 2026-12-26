
/* ==== FUN_10024e50 @ 10024e50 ==== 
 * signature: int __stdcall FUN_10024e50(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 10024e50-10025073
 */

int FUN_10024e50(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_34;
  uint uStack_30;
  int local_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  int iStack_c;
  int iStack_8;
  undefined1 local_4 [4];
  
  *param_7 = 1;
  local_2c = 0;
  if ((*(int *)(param_1[1] + 0x34) == 0) &&
     (local_2c = (**(code **)(*param_1 + 0x20))(param_1,&local_34,local_4,param_5), local_2c != 0))
  {
    return local_2c;
  }
  local_34 = *(undefined4 **)(param_1[1] + 0x34);
  piVar1 = FUN_1002ee70(param_2,local_34,param_5);
  uStack_10 = FUN_1002eef0(param_2,local_34[6],param_5);
  iStack_20 = FUN_1002eef0(param_2,local_34[3],param_5);
  uStack_30 = FUN_1002eef0(param_2,local_34[9],param_5);
  uStack_14 = FUN_1002eef0(param_2,local_34[0xc],param_5);
  uStack_18 = FUN_1002eef0(param_2,local_34[0x1b],param_5);
  uStack_1c = FUN_1002eef0(param_2,local_34[0x1e],param_5);
  iVar2 = FUN_1002f030(param_2,local_34[0x12],&iStack_c,param_5);
  if (iVar2 == 0) {
    iStack_28 = FUN_1002eef0(param_2,local_34[0x15],param_5);
    iStack_c = FUN_1002eef0(param_2,local_34[0x18],param_5);
  }
  else {
    iStack_28 = iStack_8;
  }
  iStack_24 = iStack_c;
  if (uStack_30 == 0xf231) {
    uStack_30 = FUN_1002eef0(param_2,local_34[0xf],param_5);
  }
  if (iStack_20 != 0xf231) {
    *(int *)(param_1[1] + 0x70) = iStack_20;
  }
  if (iStack_28 != 0xf231) {
    *(int *)(param_1[1] + 0x60) = iStack_28;
  }
  if (iStack_24 != 0xf231) {
    *(int *)(param_1[1] + 100) = iStack_24;
  }
  if (*(int *)(param_1[1] + 0x60) == 0xf231) {
    *(int *)(param_1[1] + 0x60) = 0;
  }
  if (*(int *)(param_1[1] + 100) == 0xf231) {
    *(int *)(param_1[1] + 100) = 0;
  }
  if ((uStack_1c & uStack_18 & uStack_14 & uStack_30 & uStack_10 & (uint)piVar1) != 0xf231) {
    if (piVar1 == (int *)0xf231) {
      piVar1 = *(int **)(param_1[1] + 0x1c);
    }
    if (piVar1 == (int *)0x0) {
      FUN_10025080((int)param_1,param_6,uStack_30);
    }
    else if ((0 < (int)piVar1) && ((int)piVar1 < 4)) {
      FUN_10025110((int)param_1,param_6,piVar1,uStack_10,uStack_30,uStack_14,uStack_18,uStack_1c);
    }
  }
  return local_2c;
}


