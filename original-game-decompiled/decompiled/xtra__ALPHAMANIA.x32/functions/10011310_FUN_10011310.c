
/* ==== FUN_10011310 @ 10011310 ==== 
 * signature: int __stdcall FUN_10011310(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5, undefined4 * param_6)
 * body: 10011310-10011572
 */

int FUN_10011310(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                undefined4 *param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *local_34;
  int *piStack_30;
  uint uStack_2c;
  uint uStack_28;
  int local_24;
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  uint uStack_c;
  uint uStack_8;
  undefined1 local_4 [4];
  
  local_24 = 0;
  uVar1 = FUN_10006430(param_4);
  *(undefined4 *)(param_1[1] + 0x60) = uVar1;
  uVar1 = FUN_10006440(param_4);
  *(undefined4 *)(param_1[1] + 100) = uVar1;
  if ((*(int *)(param_1[1] + 0x34) == 0) &&
     (local_24 = (**(code **)(*param_1 + 0x20))(param_1,&local_34,local_4,param_5), local_24 != 0))
  {
    return local_24;
  }
  local_34 = *(undefined4 **)(param_1[1] + 0x34);
  piStack_30 = FUN_100171a0(param_2,local_34,param_5);
  iStack_10 = FUN_10017430(param_2,(int)local_34,param_5,(int *)&piStack_30);
  iStack_20 = FUN_100174b0(param_2,local_34[3],param_5);
  uStack_14 = FUN_100174b0(param_2,local_34[9],param_5);
  uVar2 = FUN_100174b0(param_2,local_34[0x21],param_5);
  uStack_8 = FUN_100174b0(param_2,local_34[0xc],param_5);
  uStack_1c = FUN_100174b0(param_2,local_34[0x18],param_5);
  uStack_18 = FUN_100174b0(param_2,local_34[0x12],param_5);
  uStack_28 = FUN_100174b0(param_2,local_34[0x15],param_5);
  uStack_2c = FUN_100174b0(param_2,local_34[0xf],param_5);
  uStack_c = FUN_100174b0(param_2,local_34[0x1e],param_5);
  uVar3 = FUN_100174b0(param_2,local_34[0x1b],param_5);
  if (iStack_20 != 0xfac9) {
    *(int *)(param_1[1] + 0x38) = iStack_20;
  }
  if (uStack_1c != 0xfac9) {
    uStack_28 = uStack_1c;
  }
  if (uStack_18 != 0xfac9) {
    uStack_2c = uStack_18;
  }
  if (uStack_14 != 0xfac9) {
    uVar2 = uStack_14;
  }
  if ((piStack_30 == (int *)0xfac9) &&
     ((uVar3 | uStack_c | uStack_2c | uStack_28 | uStack_8 | uVar2) != 0xfac9)) {
    piStack_30 = *(int **)(param_1[1] + 0x1c);
  }
  if ((((piStack_30 == (int *)0x4) && (uVar2 == 0xfac9)) && (uStack_2c != 0xfac9)) &&
     (uStack_28 != 0xfac9)) {
    piStack_30 = (int *)0x0;
  }
  switch(piStack_30) {
  case (int *)0x0:
    FUN_10016f00((int)param_1,param_6,uVar2,uStack_28,uStack_2c);
    break;
  case (int *)0x1:
  case (int *)0x2:
  case (int *)0x3:
    if (iStack_10 != 0xfac9) {
      *(int *)(param_1[1] + 0x20) = iStack_10;
    }
    FUN_10016ce0((int)param_1,param_6,piStack_30,uVar2,uStack_8,uStack_28,uStack_2c,uStack_c,uVar3);
    break;
  case (int *)0x4:
    FUN_10016fc0((int)param_1,param_6,uVar2);
  }
  return local_24;
}


