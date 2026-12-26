
/* ==== FUN_1000a0c0 @ 1000a0c0 ==== 
 * signature: int __stdcall FUN_1000a0c0(int param_1, int param_2, undefined4 param_3)
 * body: 1000a0c0-1000a776
 */

int FUN_1000a0c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  uint uStack_14;
  int *local_10;
  int *local_c;
  int local_8;
  undefined1 auStack_4 [4];
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = 0;
  local_18 = (int *)0x0;
  local_20 = (int *)0x0;
  local_10 = (int *)0x0;
  local_8 = 0;
  local_24 = (int *)0x0;
  local_28 = (int *)0x0;
  local_c = (int *)0x0;
  local_1c = (int *)0x0;
  if (*(int *)(iVar1 + 0x18) != 0) {
    return -0x7ffbffaf;
  }
  if (param_2 != 0) {
    return -0x7ffbffab;
  }
  if (*(int *)(iVar1 + 0x28) == 0) {
    return -0x7ffbfff9;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x40) = param_3;
  switch(*(undefined4 *)(iVar1 + 0x1c)) {
  case 0:
    piVar2 = *(int **)(iVar1 + 0x34);
    if ((piVar2 == (int *)0x0) || (iVar3 = (**(code **)(*piVar2 + 0x80))(piVar2), iVar3 != 0)) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
      return -0x7ffbef6f;
    }
    iVar3 = (**(code **)(**(int **)(iVar1 + 0x34) + 0x48))(*(int **)(iVar1 + 0x34),auStack_4);
    if (iVar3 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
      return iVar3;
    }
    iVar3 = (**(code **)(**(int **)(iVar1 + 0xc) + 0xc))(*(int **)(iVar1 + 0xc),local_c);
    if (iVar3 == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
      return -0x7ffbfffe;
    }
    iVar4 = (**(code **)(**(int **)(iVar1 + 0x34) + 0x4c))(*(int **)(iVar1 + 0x34),iVar3,uStack_14);
    if ((iVar4 == 0) &&
       (iVar4 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                          (*(int **)(iVar1 + 8),&DAT_100186d0,&DAT_100181c0,&local_20), iVar4 == 0))
    {
      *(int *)(iVar1 + 0x54) = local_20[1];
      *(int *)(local_20[1] + 0x18) = iVar1;
      if (*(int *)(iVar1 + 0x44) != 2) {
        (**(code **)(**(int **)(iVar1 + 0x28) + 0x18))(*(int **)(iVar1 + 0x28),&local_18);
      }
      if (local_18 == (int *)0x0) {
        if (*(int *)(iVar1 + 0x44) != 0) goto switchD_1000a283_caseD_2;
        iVar4 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                          (*(int **)(iVar1 + 8),&DAT_10018110,&DAT_10018100,&local_24);
        if (iVar4 == 0) {
          iVar4 = (**(code **)(*local_24 + 0x10))(local_24,0);
          goto joined_r0x1000a2e5;
        }
      }
      else {
        iVar4 = (**(code **)*local_20)(local_20,&DAT_10018190,&local_10);
        if ((iVar4 == 0) &&
           (iVar4 = (**(code **)(*local_18 + 0x34))
                              (local_18,*(undefined4 *)(iVar1 + 0x34),local_10,iVar1 + 0x4c,&local_8
                              ), iVar4 == 0)) {
          switch(local_8) {
          case 0:
          case 1:
          case 3:
            iVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x18))
                              (*(int **)(iVar1 + 0x4c),&local_24);
joined_r0x1000a2e5:
            if (iVar4 == 0) goto switchD_1000a283_caseD_2;
            break;
          case 2:
switchD_1000a283_caseD_2:
            if (local_24 == (int *)0x0) {
LAB_1000a3b3:
              switch(local_8) {
              case 0:
              case 1:
                iVar4 = thunk_FUN_10004810(*(int **)(iVar1 + 8),local_1c,
                                           *(undefined4 *)(iVar1 + 0x48),
                                           (undefined4 *)(iVar1 + 0x2c),(int *)&local_c);
                if (((iVar4 == 0) &&
                    (iVar4 = thunk_FUN_10008140(*(int **)(iVar1 + 8),(int *)(iVar1 + 0x50)),
                    iVar4 == 0)) &&
                   (iVar4 = thunk_FUN_100081e0(*(int *)(iVar1 + 0x50),*(int **)(iVar1 + 0x2c)),
                   iVar4 == 0)) {
                  uStack_14 = 0;
                  iVar4 = (**(code **)(**(int **)(iVar1 + 0x50) + 0x18))
                                    (*(int **)(iVar1 + 0x50),3,&uStack_14,4,
                                     s_MIOKey_StreamFlags_1001acf8);
                  if (iVar4 == 0) {
                    uStack_14 = 0;
                    iVar4 = (**(code **)(**(int **)(iVar1 + 0x50) + 0x18))
                                      (*(int **)(iVar1 + 0x50),3,&uStack_14,4,
                                       s_MIOKey_FileFlags_1001ace4);
                    if (iVar4 == 0) {
                      uStack_14 = -(uint)(local_1c == (int *)0x0) & 2;
                      (**(code **)(**(int **)(iVar1 + 0x50) + 0x18))
                                (*(int **)(iVar1 + 0x50),3,&uStack_14,4,
                                 s_MIOKey_FileCachePriority_1001acc4);
                      piVar2 = *(int **)(iVar1 + 0x4c);
                      if ((piVar2 == (int *)0x0) ||
                         (iVar4 = (**(code **)(*piVar2 + 0x20))
                                            (piVar2,*(undefined4 *)(iVar1 + 0x2c),
                                             *(undefined4 *)(iVar1 + 0x50)), iVar4 == 0)) {
                        *(undefined4 *)(iVar1 + 0x1c) = 1;
                        *(undefined4 *)(iVar1 + 0x24) = 0;
                        *(undefined4 *)(iVar1 + 0x18) = 1;
                        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
                        iVar4 = (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))
                                          (*(int **)(iVar1 + 0x28),iVar3,local_c,local_20,
                                           iVar1 + 0x58,iVar1 + 0x5c);
                        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
                        if (iVar4 == 0) {
                          (**(code **)(*local_20 + 8))(local_20);
                          local_24 = (int *)0x0;
                          iVar4 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0xc))
                                            (*(int **)(iVar1 + 0x2c),0,local_20 != (int *)0x0);
                          goto joined_r0x1000a6cd;
                        }
                      }
                    }
                  }
                }
                break;
              case 2:
                iVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x1c))
                                  (*(int **)(iVar1 + 0x4c),(undefined4 *)(iVar1 + 0x2c));
                if (((iVar4 == 0) &&
                    (iVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x10))
                                       (*(int **)(iVar1 + 0x4c),iVar1 + 0x50), iVar4 == 0)) &&
                   (iVar4 = thunk_FUN_100081e0(*(int *)(iVar1 + 0x50),*(int **)(iVar1 + 0x2c)),
                   iVar4 == 0)) {
                  *(undefined4 *)(iVar1 + 0x30) = 0;
                  *(undefined4 *)(iVar1 + 0x1c) = 3;
                  goto switchD_1000a151_default;
                }
                break;
              case 3:
                iVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x10))
                                  (*(int **)(iVar1 + 0x4c),iVar1 + 0x50);
                if (iVar4 == 0) {
                  *(int **)(iVar1 + 0x2c) = local_1c;
                  local_1c = (int *)0x0;
                  iVar4 = thunk_FUN_100081e0(*(int *)(iVar1 + 0x50),*(int **)(iVar1 + 0x2c));
                  if (((iVar4 == 0) &&
                      (iVar4 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0xc))
                                         (*(int **)(iVar1 + 0x2c),0,param_3), iVar4 == 0)) &&
                     (iVar4 = FUN_1000a970(iVar1,local_24), iVar4 == 0)) {
                    *(undefined4 *)(iVar1 + 0x1c) = 4;
                    goto switchD_1000a151_default;
                  }
                }
                break;
              default:
                iVar4 = -0x7ffbed1c;
              }
            }
            else {
              iVar4 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                                (*(int **)(iVar1 + 8),&DAT_10018140,&DAT_10018130,&local_28);
              if ((iVar4 == 0) &&
                 (iVar4 = (**(code **)(*local_28 + 0x10))(local_28,local_24), iVar4 == 0)) {
                if (local_8 != 3) {
                  iVar4 = (**(code **)(*local_28 + 0x40))(local_28);
                  if (((iVar4 != 0) &&
                      (iVar4 = (**(code **)(*local_28 + 0x50))(local_28), iVar4 != 0)) ||
                     (iVar4 = (**(code **)(*local_28 + 0x48))(local_28), iVar4 != 0)) break;
                  if (local_18 == (int *)0x0) {
                    *(int **)(iVar1 + 0x38) = local_24;
                    (**(code **)(*local_24 + 4))(local_24);
                  }
                }
                iVar4 = (**(code **)(*local_28 + 0x18))(local_28,0,&local_1c);
                if (iVar4 == 0) {
                  (**(code **)(*local_28 + 8))(local_28);
                  local_28 = (int *)0x0;
                  goto LAB_1000a3b3;
                }
              }
            }
            break;
          default:
            iVar4 = -0x7ffbed1c;
          }
        }
      }
    }
    break;
  case 1:
  case 2:
  case 4:
    iVar4 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x24))(*(int **)(iVar1 + 0x2c),0);
joined_r0x1000a6cd:
    if (iVar4 == 0) goto switchD_1000a151_default;
    break;
  case 3:
    *(undefined4 *)(iVar1 + 0x30) = 0;
  default:
switchD_1000a151_default:
    *(undefined4 *)(iVar1 + 0x18) = 1;
    iVar4 = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    goto LAB_1000a59d;
  case 5:
    iVar4 = *(int *)(iVar1 + 0x20);
  }
  *(undefined4 *)(iVar1 + 0x1c) = 5;
  *(int *)(iVar1 + 0x20) = iVar4;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  piVar2 = *(int **)(iVar1 + 0x2c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  piVar2 = *(int **)(iVar1 + 0x4c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(iVar1 + 0x4c) = 0;
  }
  piVar2 = *(int **)(iVar1 + 0x50);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(iVar1 + 0x50) = 0;
  }
  piVar2 = *(int **)(iVar1 + 0x58);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(iVar1 + 0x58) = 0;
  }
  piVar2 = *(int **)(iVar1 + 0x5c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(iVar1 + 0x5c) = 0;
  }
  if (*(int *)(iVar1 + 0x54) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x54) + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
  }
LAB_1000a59d:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if (iVar3 != 0) {
    (**(code **)(**(int **)(iVar1 + 0xc) + 0x10))(*(int **)(iVar1 + 0xc),iVar3);
  }
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 8))(local_28);
  }
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 8))(local_24);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 8))(local_20);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
  }
  return iVar4;
}


