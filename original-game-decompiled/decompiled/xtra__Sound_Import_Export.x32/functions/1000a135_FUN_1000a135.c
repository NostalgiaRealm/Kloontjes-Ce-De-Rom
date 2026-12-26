
/* ==== FUN_1000a135 @ 1000a135 ==== 
 * signature: int __stdcall FUN_1000a135(int * param_1, int * param_2, int * param_3)
 * body: 1000a135-1000a3ff
 */

int FUN_1000a135(int *param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_8 = param_1 + 1;
  local_c = (int *)0x0;
  *(undefined4 *)(*local_8 + 0x184) = 0;
  iVar2 = (**(code **)(*param_1 + 0x44))(param_1,param_1[3],&local_c);
  if ((((iVar2 == 0) && (iVar2 = (**(code **)(*local_c + 0xc))(local_c,0,2), iVar2 == 0)) &&
      (iVar2 = (**(code **)(*param_1 + 0x40))(param_1,local_c,*local_8 + 0x18), iVar2 == 0)) &&
     (iVar2 = (**(code **)(*local_c + 0x10))(local_c), iVar2 == 0)) {
    *(undefined4 *)(*local_8 + 0x17c) = *(undefined4 *)(*local_8 + 0x18);
    *(undefined4 *)(*local_8 + 0x180) = *(undefined4 *)(*local_8 + 0x1c);
    iVar2 = *local_8;
    local_10 = *(undefined4 *)(iVar2 + 0x44);
    local_14 = *(undefined4 *)(iVar2 + 0x5c);
    local_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    local_44 = 0x73076740;
    uStack_40 = 0x11d04f99;
    uStack_3c = 0xa000ea80;
    uStack_38 = 0x566908c9;
    local_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    local_24 = *(undefined4 *)(iVar2 + 0x4c);
    uStack_20 = *(undefined4 *)(iVar2 + 0x50);
    uStack_1c = *(undefined4 *)(iVar2 + 0x54);
    uStack_18 = *(undefined4 *)(iVar2 + 0x58);
    iVar2 = (**(code **)(*param_2 + 0x14))
                      (param_2,1,&local_10,0,1,&local_14,2,&local_54,2,&local_34);
    if (iVar2 == 0) {
      iVar2 = FUN_1000260d(&local_54,&DAT_10017158);
      if (iVar2 == 0) {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 | 2;
      }
      else {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 & 0xfd;
      }
      iVar2 = FUN_1000260d(&local_34,&DAT_10017158);
      if (iVar2 == 0) {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 | 1;
      }
      else {
        pbVar1 = (byte *)(*local_8 + 0x184);
        *pbVar1 = *pbVar1 & 0xfe;
      }
      iVar2 = *local_8;
      *(int *)(iVar2 + 0x6c) = local_54;
      *(undefined4 *)(iVar2 + 0x70) = uStack_50;
      *(undefined4 *)(iVar2 + 0x74) = uStack_4c;
      *(undefined4 *)(iVar2 + 0x78) = uStack_48;
      iVar2 = *local_8;
      *(int *)(iVar2 + 0x4c) = local_34;
      *(undefined4 *)(iVar2 + 0x50) = uStack_30;
      *(undefined4 *)(iVar2 + 0x54) = uStack_2c;
      *(undefined4 *)(iVar2 + 0x58) = uStack_28;
      if ((*(byte *)(*local_8 + 0x184) & 2) == 0) {
        *(undefined4 *)(*local_8 + 0x18) = 0;
      }
      iVar2 = (**(code **)(*param_2 + 0x18))(param_2,*local_8 + 0x18);
      if (iVar2 == 0) {
        piVar4 = param_1 + 4;
        iVar2 = (**(code **)*param_1)(param_1,&DAT_10017408,piVar4);
        if (iVar2 == 0) {
          (**(code **)(*(int *)*piVar4 + 0x34))((int *)*piVar4,local_c);
          iVar2 = (**(code **)(*(int *)*piVar4 + 0xc))((int *)*piVar4,0,2);
          if (((iVar2 == 0) &&
              (iVar2 = (**(code **)(*(int *)*piVar4 + 0x24))((int *)*piVar4,0), iVar2 == 0)) &&
             (((*(byte *)(*local_8 + 0x184) & 1) == 0 ||
              (iVar2 = (**(code **)(*param_1 + 0x4c))(param_1), iVar2 == 0)))) {
            iVar2 = FUN_1000260d(param_3,&DAT_100173f8);
            if (iVar2 == 0) {
              iVar2 = FUN_1000260d(param_3,&DAT_10017418);
              if (iVar2 == 0) {
                iVar2 = -0x7ffbffff;
              }
              else {
                iVar3 = (**(code **)(*param_2 + 0x1c))(param_2,*piVar4);
                iVar2 = 0;
                if (iVar3 != 0) {
                  iVar2 = iVar3;
                }
              }
            }
            else {
              iVar2 = (**(code **)(*(int *)*piVar4 + 0x28))((int *)*piVar4,&local_8);
              if ((iVar2 == 0) &&
                 (iVar3 = (**(code **)(*param_1 + 0x48))(param_1,*piVar4,param_2,local_8), iVar2 = 0
                 , iVar3 != 0)) {
                iVar2 = iVar3;
              }
            }
          }
        }
      }
    }
  }
  piVar4 = (int *)param_1[4];
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
    param_1[4] = 0;
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar2;
}


