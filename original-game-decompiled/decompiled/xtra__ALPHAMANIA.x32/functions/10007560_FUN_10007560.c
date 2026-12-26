
/* ==== FUN_10007560 @ 10007560 ==== 
 * signature: int __stdcall FUN_10007560(int param_1, int param_2, undefined4 param_3)
 * body: 10007560-10007ad4
 */

int FUN_10007560(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  void *this;
  int iVar2;
  char *pcVar3;
  int *local_70;
  int *local_6c;
  int *local_68;
  undefined4 local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x1c);
  this = *(void **)(*(int *)(param_1 + 4) + 0x20);
  iVar2 = FUN_10020710(this,0x1003523c,&local_58);
  if (((((((iVar2 == 0) && (iVar2 = FUN_10020710(this,0x10035230,&local_54), iVar2 == 0)) &&
         (iVar2 = FUN_10020710(this,0x10035228,&local_50), iVar2 == 0)) &&
        ((iVar2 = FUN_10020710(this,0x10035220,&local_4c), iVar2 == 0 &&
         (iVar2 = FUN_10020710(this,0x10035218,&local_48), iVar2 == 0)))) &&
       (iVar2 = FUN_10020710(this,0x1003520c,&local_44), iVar2 == 0)) &&
      ((((iVar2 = FUN_10020710(this,0x10035200,&local_40), iVar2 == 0 &&
         (iVar2 = FUN_10020710(this,0x100351f0,&local_3c), iVar2 == 0)) &&
        ((iVar2 = FUN_10020710(this,0x100351e4,&local_38), iVar2 == 0 &&
         (((iVar2 = FUN_10020710(this,0x100351d4,&local_34), iVar2 == 0 &&
           (iVar2 = FUN_10020710(this,0x100351c8,&local_30), iVar2 == 0)) &&
          (iVar2 = FUN_10020710(this,0x100351b8,&local_20), iVar2 == 0)))))) &&
       ((iVar2 = FUN_10020710(this,0x100351a8,&local_24), iVar2 == 0 &&
        (iVar2 = FUN_10020710(this,0x10035198,&local_28), iVar2 == 0)))))) &&
     ((iVar2 = FUN_10020710(this,0x1003518c,&local_1c), iVar2 == 0 &&
      ((iVar2 = FUN_10020710(this,0x10035180,&local_2c), iVar2 == 0 &&
       (iVar2 = FUN_10020710(this,0x1003516c,&local_5c), iVar2 == 0)))))) {
    if (param_2 == local_5c) {
      iVar2 = FUN_10020930(this,*(undefined4 *)(*(int *)(param_1 + 4) + 0x84),param_3);
    }
    else if ((param_2 == local_58) || (param_2 == local_54)) {
      local_14 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c);
      local_18 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x40);
      iVar2 = FUN_10020910(this,&local_18,param_3);
    }
    else if (param_2 == local_50) {
      iVar2 = FUN_10020930(this,*(undefined4 *)(*(int *)(param_1 + 4) + 0x44),param_3);
    }
    else if ((((param_2 == local_4c) || (param_2 == local_48)) || (param_2 == local_44)) ||
            (param_2 == local_40)) {
      if (puVar1 == (undefined4 *)0x0) {
        iVar2 = -0x7ffbf441;
      }
      else {
        local_c = FUN_100063f0(puVar1);
        local_10 = FUN_10006400((int)puVar1);
        local_4 = FUN_10006410((int)puVar1);
        local_8 = FUN_10006420((int)puVar1);
        iVar2 = FUN_10020970(this,&local_10,param_3);
      }
    }
    else if (param_2 == local_3c) {
      if ((5 < *(int *)((int)this + 0x50)) && (*(int *)(*(int *)(param_1 + 4) + 0x88) != 0)) {
        local_70 = (int *)0x0;
        local_6c = (int *)0x0;
        local_68 = (int *)0x0;
        puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
        iVar2 = (**(code **)*puVar1)(puVar1,&DAT_10033598,&local_70);
        if (((iVar2 == 0) &&
            ((iVar2 = (**(code **)(*local_70 + 0x18))(local_70,&local_6c), iVar2 == 0 &&
             (iVar2 = (**(code **)*local_6c)(local_6c,&DAT_10033588,&local_68), iVar2 == 0)))) &&
           (iVar2 = (**(code **)(*local_68 + 0x48))(local_68,*(int *)(param_1 + 4) + 0x88,&local_64)
           , iVar2 != 0)) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x88) = 0;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x8c) = 0;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x90) = 0;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x94) = 0;
        }
        if (local_70 != (int *)0x0) {
          (**(code **)(*local_70 + 8))(local_70);
        }
        if (local_6c != (int *)0x0) {
          (**(code **)(*local_6c + 8))(local_6c);
        }
        if (local_68 != (int *)0x0) {
          (**(code **)(*local_68 + 8))(local_68);
        }
        if (iVar2 == 0) {
          iVar2 = FUN_10020990(this,&local_64,param_3);
          return iVar2;
        }
      }
      local_60 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
      if (local_60 != 0) {
        local_64 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x50);
        iVar2 = FUN_10020990(this,&local_64,param_3);
      }
    }
    else if (param_2 == local_38) {
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x48);
      if (iVar2 == 1) {
        pcVar3 = s_reveal_10035164;
      }
      else if (iVar2 == 2) {
        pcVar3 = s_apply_1003515c;
      }
      else {
        pcVar3 = s_normal_10035154;
      }
      FUN_10020710(this,(int)pcVar3,&local_64);
      iVar2 = FUN_100208f0(this,local_64,param_3);
    }
    else if (param_2 == local_34) {
      local_60 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x58);
      local_64 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c);
      iVar2 = FUN_10020910(this,&local_64,param_3);
    }
    else if (param_2 == local_30) {
      iVar2 = FUN_10020930(this,*(undefined4 *)(*(int *)(param_1 + 4) + 0x6c),param_3);
    }
    else if (local_2c == param_2) {
      iVar2 = FUN_10020930(this,0x2000011,param_3);
    }
    else if (local_28 == param_2) {
      iVar2 = FUN_10020930(this,0,param_3);
    }
    else if (param_2 == local_24) {
      iVar2 = FUN_10020930(this,0,param_3);
    }
    else if (param_2 == local_20) {
      iVar2 = FUN_10020930(this,2,param_3);
    }
    else if (local_1c == param_2) {
      iVar2 = FUN_10020930(this,0x11,param_3);
    }
    else {
      iVar2 = -0x7ffbf82b;
    }
  }
  return iVar2;
}


