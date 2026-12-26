
/* ==== FUN_10007ae0 @ 10007ae0 ==== 
 * signature: int __stdcall FUN_10007ae0(int param_1, int param_2, undefined4 param_3)
 * body: 10007ae0-10008310
 */

/* WARNING: Removing unreachable block (ram,0x10007e49) */

int FUN_10007ae0(int param_1,int param_2,undefined4 param_3)

{
  void *this;
  void *this_00;
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int local_6c;
  int **local_68;
  int *local_64;
  int *local_60;
  int local_5c;
  int local_58;
  int *local_54;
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
  int **local_18;
  int **local_14;
  int **local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar2 = false;
  this = *(void **)(*(int *)(param_1 + 4) + 0x1c);
  this_00 = *(void **)(*(int *)(param_1 + 4) + 0x20);
  iVar3 = FUN_10020710(this_00,0x1003523c,&local_40);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_10020710(this_00,0x10035230,&local_3c);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_10020710(this_00,0x10035228,&local_38);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_10020710(this_00,0x10035220,&local_34);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_10020710(this_00,0x10035218,&local_30);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_10020710(this_00,0x1003520c,&local_2c);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_10020710(this_00,0x10035200,&local_28);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_10020710(this_00,0x100351f0,&local_24);
  if (iVar3 == 0) {
    iVar3 = FUN_10020710(this_00,0x10035248,&local_20);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_10020710(this_00,0x100351e4,&local_1c);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_10020710(this_00,0x100351d4,&local_c);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_10020710(this_00,0x10035154,&local_18);
    if (iVar3 == 0) {
      iVar3 = FUN_10020710(this_00,0x10035164,&local_14);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = FUN_10020710(this_00,0x1003515c,&local_10);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = FUN_10020710(this_00,0x1003516c,&local_44);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (param_2 == local_44) {
        iVar3 = FUN_10020790(this_00,param_3,&local_4c);
        if (iVar3 != 0) {
          return -0x7ffbf827;
        }
        piVar4 = (int *)(*(int *)(param_1 + 4) + 0x84);
        local_6c = 0;
        if ((*piVar4 != local_4c) &&
           (*piVar4 = local_4c, 2 < *(int *)(*(int *)(param_1 + 4) + 0x98))) {
          (**(code **)(**(int **)((int)this + 0x30) + 0x2c))(local_4c);
          bVar2 = true;
        }
      }
      else if ((param_2 == local_40) || (param_2 == local_3c)) {
        iVar3 = FUN_10020870(this_00,param_3,&local_8);
        if (iVar3 != 0) {
          return -0x7ffbf823;
        }
        bVar2 = true;
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = local_4;
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = local_8;
        piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        local_6c = 0;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x18))(piVar4);
        }
      }
      else if (param_2 == local_38) {
        iVar3 = FUN_10020790(this_00,param_3,&local_48);
        if (iVar3 != 0) {
          return -0x7ffbf827;
        }
        piVar4 = (int *)(*(int *)(param_1 + 4) + 0x44);
        local_6c = 0;
        if ((*piVar4 != local_48) &&
           (*piVar4 = local_48, 2 < *(int *)(*(int *)(param_1 + 4) + 0x98))) {
          iVar3 = FUN_100034c0((int)this);
          if ((iVar3 < 9) &&
             (local_6c = (**(code **)(**(int **)((int)this + 0x30) + 0x14))(0), local_6c != 0)) {
            return local_6c;
          }
          bVar2 = true;
        }
      }
      else if ((((param_2 == local_34) || (param_2 == local_30)) || (param_2 == local_2c)) ||
              (param_2 == local_28)) {
        local_6c = -0x7ffbf82a;
      }
      else if (param_2 == local_24) {
        iVar3 = FUN_100208b0(this_00,param_3,&local_5c);
        if (iVar3 != 0) {
          return -0x7ffbf448;
        }
        *(int *)(*(int *)(param_1 + 4) + 0x4c) = local_58;
        *(int *)(*(int *)(param_1 + 4) + 0x50) = local_5c;
        local_68 = FUN_10023560(*(int **)(*(int *)(param_1 + 4) + 8));
        FUN_10020620(this_00,(int *)local_68);
        (*(code *)(*local_68)[2])(local_68);
        if (local_50 != local_20) {
          return -0x7ffbf446;
        }
        bVar2 = 2 < *(int *)(*(int *)(param_1 + 4) + 0x98);
        if (bVar2) {
          (**(code **)(**(int **)((int)this + 0x30) + 0x28))(local_58,local_5c,0);
        }
        local_6c = 0;
        if (5 < *(int *)((int)this_00 + 0x50)) {
          local_68 = (int **)0x0;
          local_64 = (int *)0x0;
          local_60 = (int *)0x0;
          puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
          local_6c = (**(code **)*puVar1)(puVar1,&DAT_10033598,&local_68);
          if (((local_6c == 0) &&
              (local_6c = (*(code *)(*local_68)[6])(local_68,&local_64), local_6c == 0)) &&
             ((local_6c = (**(code **)*local_64)(local_64,&DAT_10033588,&local_60), local_6c == 0 &&
              (local_6c = (**(code **)(*local_60 + 0x4c))
                                    (local_60,&local_5c,*(int *)(param_1 + 4) + 0x88), local_6c != 0
              )))) {
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x88) = 0;
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x8c) = 0;
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x90) = 0;
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x94) = 0;
            local_6c = 0;
          }
          if (local_68 != (int **)0x0) {
            (*(code *)(*local_68)[2])(local_68);
          }
          if (local_64 != (int *)0x0) {
            (**(code **)(*local_64 + 8))(local_64);
          }
          if (local_60 != (int *)0x0) {
            (**(code **)(*local_60 + 8))(local_60);
          }
        }
      }
      else if (param_2 == local_1c) {
        iVar3 = FUN_100208d0(this_00,param_3,&local_68);
        if (iVar3 != 0) {
          return -0x7ffbf826;
        }
        local_6c = 0;
        if (local_18 == local_68) {
          if ((this != (void *)0x0) && (*(int *)(*(int *)(param_1 + 4) + 0x6c) != 0)) {
            return 0;
          }
          local_5c = 0;
        }
        else if (local_14 == local_68) {
          local_5c = 1;
        }
        else {
          if (local_68 != local_10) {
            return -0x7ffbf828;
          }
          local_5c = 2;
        }
        if (this == (void *)0x0) {
          *(int *)(*(int *)(param_1 + 4) + 0x48) = local_5c;
        }
        else if (*(int *)(*(int *)(param_1 + 4) + 0x48) != local_5c) {
          local_50 = 1;
          local_6c = FUN_100030a0(this,local_5c,&local_50);
          if ((local_6c != 0) && (local_6c != -0x7ffbf828)) {
            return local_6c;
          }
          *(int *)(*(int *)(param_1 + 4) + 0x48) = local_5c;
          if (*(int *)((int)this + 0x30) != 0) {
            if ((5 < *(int *)((int)this_00 + 0x50)) &&
               ((((iVar3 = *(int *)(param_1 + 4), *(int *)(iVar3 + 0x88) != 0 ||
                  (*(int *)(iVar3 + 0x8c) != 0)) || (*(int *)(iVar3 + 0x90) != 0)) ||
                (*(int *)(iVar3 + 0x94) != 0)))) {
              local_64 = (int *)0x0;
              local_60 = (int *)0x0;
              local_54 = (int *)0x0;
              local_6c = (**(code **)**(undefined4 **)(iVar3 + 8))
                                   (*(undefined4 **)(iVar3 + 8),&DAT_10033598,&local_64);
              if (((local_6c == 0) &&
                  (local_6c = (**(code **)(*local_64 + 0x18))(local_64,&local_60), local_6c == 0))
                 && (local_6c = (**(code **)*local_60)(local_60,&DAT_10033588,&local_54),
                    local_6c == 0)) {
                local_6c = (**(code **)(*local_54 + 0x48))
                                     (local_54,*(int *)(param_1 + 4) + 0x88,&local_5c);
                if (local_6c != 0) {
                  *(undefined4 *)(*(int *)(param_1 + 4) + 0x88) = 0;
                  *(undefined4 *)(*(int *)(param_1 + 4) + 0x8c) = 0;
                  *(undefined4 *)(*(int *)(param_1 + 4) + 0x90) = 0;
                  *(undefined4 *)(*(int *)(param_1 + 4) + 0x94) = 0;
                  local_6c = 0;
                }
                *(int *)(*(int *)(param_1 + 4) + 0x4c) = local_58;
                *(int *)(*(int *)(param_1 + 4) + 0x50) = local_5c;
              }
              if (local_64 != (int *)0x0) {
                (**(code **)(*local_64 + 8))(local_64);
              }
              if (local_60 != (int *)0x0) {
                (**(code **)(*local_60 + 8))(local_60);
              }
              if (local_54 != (int *)0x0) {
                (**(code **)(*local_54 + 8))(local_54);
              }
            }
            iVar3 = *(int *)(param_1 + 4);
            (**(code **)(**(int **)((int)this + 0x30) + 0x28))
                      (*(undefined4 *)(iVar3 + 0x4c),*(undefined4 *)(iVar3 + 0x50),iVar3 + 0x88);
            (**(code **)(**(int **)((int)this + 0x30) + 0x30))
                      (*(undefined4 *)(*(int *)(param_1 + 4) + 0x58),
                       *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c));
            (**(code **)(**(int **)((int)this + 0x30) + 0x2c))
                      (*(undefined4 *)(*(int *)(param_1 + 4) + 0x84));
          }
          bVar2 = true;
        }
      }
      else if (param_2 == local_c) {
        iVar3 = FUN_10020870(this_00,param_3,&local_5c);
        if (iVar3 != 0) {
          return -0x7ffbf823;
        }
        if ((local_58 == -2) && (local_5c == -2)) {
          local_58 = 0xfffe;
          local_5c = 0xfffe;
        }
        *(int *)(*(int *)(param_1 + 4) + 0x58) = local_58;
        *(int *)(*(int *)(param_1 + 4) + 0x5c) = local_5c;
        local_6c = 0;
        if (2 < *(int *)(*(int *)(param_1 + 4) + 0x98)) {
          (**(code **)(**(int **)((int)this + 0x30) + 0x30))(local_58,local_5c);
          bVar2 = true;
        }
      }
      else {
        local_6c = -0x7ffbf82b;
      }
      if (((this != (void *)0x0) && (bVar2)) &&
         (piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24), piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0x10))(piVar4,2);
        piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        (**(code **)(*piVar4 + 0x14))(piVar4,0xf,0);
      }
      return local_6c;
    }
    return iVar3;
  }
  return iVar3;
}


