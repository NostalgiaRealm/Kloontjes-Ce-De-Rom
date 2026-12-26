
/* ==== FUN_10003507 @ 10003507 ==== 
 * signature: int __stdcall FUN_10003507(int * param_1)
 * body: 10003507-10003756
 */

int FUN_10003507(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  int local_18;
  undefined1 *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  iVar2 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = (undefined1 *)0x0;
  local_8 = (int *)0x0;
  iVar3 = param_1[0x2a];
  if ((iVar3 == 2) || (iVar3 == 4)) {
    iVar3 = (**(code **)(*(int *)param_1[0x4d5] + 0x24))((int *)param_1[0x4d5],0);
    if (iVar3 == 0) {
      if (param_1[0x2a] != 2) {
        (**(code **)(*param_1 + 0x118))(param_1,3);
        goto LAB_10003717;
      }
      iVar3 = param_1[0x29];
      if (param_1[0x29] == 0) {
        (**(code **)(*(int *)param_1[7] + 0x14))((int *)param_1[7],&local_10);
        iVar3 = local_10;
      }
      local_10 = iVar3;
      if (local_10 == 0) {
        iVar3 = -0x7ffbfff3;
      }
      else {
        if (param_1[0x430] != 0) {
          local_c = (**(code **)(*(int *)param_1[4] + 0xc))((int *)param_1[4],param_1[0x430] * 0x24)
          ;
        }
        uVar1 = 0;
        if (local_c != 0) {
          if (param_1[0x430] != 0) {
            local_18 = local_c + 4;
            do {
              uVar1 = uVar1 + 1;
              iVar3 = (**(code **)(*(int *)param_1[5] + 0x18))
                                ((int *)param_1[5],param_1 + 0x4d8,uVar1,local_20);
              if (iVar3 == 0) {
                (**(code **)(*(int *)param_1[3] + 0x44))((int *)param_1[3],local_20,local_18,0x20);
                (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],local_20);
              }
              iVar3 = (**(code **)(*(int *)param_1[5] + 0x18))
                                ((int *)param_1[5],param_1 + 0x4d6,uVar1,local_20);
              if (iVar3 == 0) {
                (**(code **)(*(int *)param_1[3] + 0x34))((int *)param_1[3],local_20,&local_28);
                *(undefined4 *)(local_18 + -4) = local_28;
                (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],local_20);
              }
              local_18 = local_18 + 0x24;
            } while (uVar1 < (uint)param_1[0x430]);
          }
          uVar1 = param_1[0x430];
        }
        iVar3 = (**(code **)(*(int *)param_1[0x4d5] + 0x14))((int *)param_1[0x4d5],&local_24);
        if (iVar3 == 0) {
          if ((short)param_1[0x42f] != 0) {
            iVar3 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                              (*(undefined4 **)(param_1[1] + 8),&DAT_1000d7e8,&local_8);
            if ((iVar3 != 0) ||
               (iVar3 = (**(code **)(*local_8 + 0x18))(local_8,param_1 + 0x42f,local_30), iVar3 != 0
               )) goto LAB_100036f5;
            local_14 = local_30;
          }
          iVar3 = (**(code **)(*(int *)param_1[7] + 0x24))((int *)param_1[7],local_10,param_1[0x27])
          ;
          if (iVar3 == 0) {
            (**(code **)(*param_1 + 0x118))(param_1,3);
            iVar3 = (**(code **)(*(int *)param_1[7] + 0x1c))
                              ((int *)param_1[7],local_10,local_24,param_1 + 0x432,local_c,uVar1,
                               local_14,param_1[0x42e]);
            if (iVar3 == 0) {
              param_1[0x4dc] = local_10;
              goto LAB_10003717;
            }
          }
        }
      }
    }
  }
  else {
    iVar3 = -0x7ffbffec;
  }
LAB_100036f5:
  (**(code **)(*param_1 + 0x98))(param_1,iVar3);
  iVar2 = iVar3;
LAB_10003717:
  if (local_c != 0) {
    (**(code **)(*(int *)param_1[4] + 0x10))((int *)param_1[4],local_c);
  }
  if (local_14 != (undefined1 *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],local_14);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


