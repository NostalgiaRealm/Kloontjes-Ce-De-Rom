
/* ==== FUN_00423905 @ 00423905 ==== 
 * signature: short __stdcall FUN_00423905(int param_1)
 * body: 00423905-00423ac8
 */

short FUN_00423905(int param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint extraout_EAX;
  undefined4 local_30;
  int local_2c;
  undefined1 local_28 [24];
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  FUN_00425ad5(param_1);
  sVar2 = FUN_00425d15(param_1,*(int *)(param_1 + 0x4a),4);
  iVar3 = FUN_004259cb(param_1,*(int *)(param_1 + 0x4a));
  FUN_00425afb(param_1);
  if (sVar2 != 0) {
    return sVar2;
  }
  FUN_00423e4b(param_1,*(int *)(param_1 + 0x4a),&local_8);
  if ((local_8 == 0) && (*(int *)(iVar3 + 0x10) != 0)) {
    if ((*(byte *)(iVar3 + 0xc) & 0x20) != 0) {
      FUN_00426f07(param_1,*(int *)(param_1 + 0x4a),iVar3,'\x01');
    }
    local_8 = *(int *)(iVar3 + 0x10);
  }
  if (local_8 == 0) {
    uVar4 = FUN_00428053(param_1,*(int *)(param_1 + 0x4a),(undefined4 *)(param_1 + 0x52));
    if (uVar4 == 0) {
      uVar4 = FUN_0042839b((undefined4 *)(param_1 + 0x56),(undefined4 *)(param_1 + 0x5a));
      if ((uVar4 == 0) &&
         (uVar4 = FUN_00423dba(param_1,*(int *)(param_1 + 0x4a),&local_30,&local_c,&local_10),
         uVar4 == 0)) {
        if (local_2c == 2) {
          uVar5 = FUN_00426a0b(param_1,*(int *)(param_1 + 0x4a));
          puVar6 = (uint *)FUN_00502f4f(uVar5,3);
          *(uint **)(param_1 + 0x5e) = puVar6;
          if (puVar6 == (uint *)0x0) {
            uVar4 = 0x80040002;
          }
          else {
            uVar4 = FUN_005038de(puVar6);
            uVar4 = FUN_00422c20(param_1,*(int *)(param_1 + 0x4a),local_c,local_28,
                                 *(int **)(param_1 + 0x52),uVar4);
            FUN_00503904(*(uint **)(param_1 + 0x5e));
            if (uVar4 == 0) {
              *(uint *)(param_1 + 0x62) = uVar5;
              return 0;
            }
          }
        }
        else {
          param_1 = FUN_00422a8e(local_c,(int)&local_30,local_10,*(int **)(param_1 + 0x52),
                                 *(int **)(param_1 + 0x56));
          uVar4 = extraout_EAX;
          if (extraout_EAX == 0) {
            *(undefined1 *)(param_1 + 0x6a) = 1;
            return 0;
          }
        }
      }
    }
  }
  else {
    uVar4 = FUN_004a8793(local_8,1,0,(undefined4 *)(param_1 + 0x52));
    if ((uVar4 == 0) &&
       (uVar4 = (**(code **)(**(int **)(param_1 + 0x52) + 0xc))(*(int **)(param_1 + 0x52),0,0),
       uVar4 == 0)) {
      return 0;
    }
  }
  piVar1 = *(int **)(param_1 + 0x52);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x52) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x56);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x56) = 0;
  }
  *(undefined4 *)(param_1 + 0x5a) = 0;
  if (*(uint **)(param_1 + 0x5e) != (uint *)0x0) {
    FUN_00502f5f(*(uint **)(param_1 + 0x5e));
    *(undefined4 *)(param_1 + 0x5e) = 0;
  }
  *(undefined4 *)(param_1 + 0x62) = 0;
  *(undefined4 *)(param_1 + 0x66) = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  sVar2 = FUN_004b58ae(uVar4);
  return sVar2;
}


