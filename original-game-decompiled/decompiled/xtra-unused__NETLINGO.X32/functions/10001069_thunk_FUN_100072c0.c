
/* ==== thunk_FUN_100072c0 @ 10001069 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100072c0(int * param_1)
 * body: 10001069-1000106d
 * thunk to: FUN_100072c0
 */

undefined4 thunk_FUN_100072c0(int *param_1)

{
  undefined4 uVar1;
  int unaff_EDI;
  int *piVar2;
  int *piVar3;
  int *piStack_5c;
  int *piStack_58;
  undefined *puStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_3c;
  int **ppiStack_38;
  int *piStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  int *piStack_28;
  int aiStack_14 [5];
  
  piStack_28 = aiStack_14;
  aiStack_14[0] = 0;
  puStack_2c = &DAT_10013200;
  puStack_30 = &DAT_100137f0;
  piStack_34 = *(int **)(param_1[1] + 8);
  ppiStack_38 = (int **)0x100072ef;
  uVar1 = (**(code **)(*piStack_34 + 0xc))();
  if (unaff_EDI != 0) {
    ppiStack_38 = &piStack_28;
    piStack_3c = (int *)&DAT_10013210;
    puStack_40 = *(undefined4 **)(param_1[1] + 8);
    uStack_44 = 0x10007310;
    (**(code **)*puStack_40)();
    if (piStack_28 != (int *)0x0) {
      ppiStack_38 = (int **)param_1;
      piStack_3c = (int *)(param_1[1] + 0x40);
      puStack_40 = (undefined4 *)&DAT_100133f0;
      piStack_48 = piStack_28;
      piStack_4c = (int *)0x10007332;
      (**(code **)(*piStack_28 + 0xc))();
      piStack_4c = param_1;
      piStack_50 = (int *)0x0;
      puStack_54 = &DAT_10013410;
      piStack_58 = (int *)ppiStack_38;
      piStack_5c = piStack_3c;
      (**(code **)(*piStack_3c + 0xc))();
      piVar3 = (int *)0x0;
      piVar2 = piStack_50;
      (**(code **)(*piStack_50 + 0xc))(piStack_50,piStack_4c,&DAT_100137c0,0,param_1);
      piStack_5c = param_1;
      piStack_50 = (int *)0x0;
      piStack_58 = (int *)0x3;
      (**(code **)(*piVar3 + 0x14))(piVar3,&DAT_100137c0,&piStack_5c);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  *(int *)(param_1[1] + 0x3c) = unaff_EDI;
  return uVar1;
}


