
/* ==== FUN_100056c0 @ 100056c0 ==== 
 * signature: int __stdcall FUN_100056c0(int param_1, void * param_2, uint param_3, uint * param_4)
 * body: 100056c0-100059df
 */

int FUN_100056c0(int param_1,void *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  size_t local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  size_t local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar6 = 0;
  piVar5 = (int *)0x0;
  local_10 = 0;
  if (param_4 == (uint *)0x0) {
    return -0x7ffbffae;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  if ((*(char *)(iVar1 + 0x68) == '\0') || (*(char *)(iVar1 + 0x78) != '\0')) {
    iVar3 = -0x7ffbffb0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x6c);
    if (iVar3 == 0) {
      piVar2 = *(int **)(iVar1 + 0x54);
      if (piVar2 == (int *)0x0) {
        piVar2 = *(int **)(iVar1 + 0x28);
        if (piVar2 != (int *)0x0) {
          FUN_100050f0(*(int *)(iVar1 + 0x70),param_3,*(int *)(iVar1 + 0x2c) + piVar2[5],
                       *piVar2 - piVar2[5],&local_c,(int *)&local_14);
          local_10 = local_10 + local_c;
          if (local_14 != 0) {
            FID_conflict__memcpy
                      ((void *)(piVar2[1] + piVar2[5]),(void *)(local_c + (int)param_2),local_14);
            local_10 = local_10 + local_14;
            piVar2[5] = piVar2[5] + local_14;
          }
          if ((uint)(*(int *)(iVar1 + 0x2c) + *piVar2) <= *(int *)(iVar1 + 0x70) + local_10) {
            piVar2[4] = 0;
            *(undefined4 *)(iVar1 + 0x28) = 0;
            piVar5 = piVar2;
          }
        }
        iVar3 = iVar6;
        if (*(int *)(iVar1 + 0x28) == 0) {
          uVar4 = *(int *)(iVar1 + 0x70) + local_10;
          if (*(uint *)(iVar1 + 0x20) < uVar4) {
            local_14 = *(int *)(iVar1 + 0x5c) - *(int *)(iVar1 + 100);
            if (param_3 < local_14) {
              local_14 = param_3;
            }
            if (local_14 != 0) {
              local_10 = local_14;
              FUN_10005090(*(uint *)(iVar1 + 0x5c),*(int *)(iVar1 + 0x60),*(int *)(iVar1 + 100),
                           (int *)0x0,(uint *)0x0,&local_8);
              FUN_10005090(*(uint *)(iVar1 + 0x5c),local_8,local_14,(int *)&local_14,&local_4,
                           (uint *)0x0);
              if (local_14 != 0) {
                FID_conflict__memcpy((void *)(*(int *)(iVar1 + 0x58) + local_8),param_2,local_14);
              }
              if (local_4 != 0) {
                FID_conflict__memcpy
                          (*(void **)(iVar1 + 0x58),(void *)(local_14 + (int)param_2),local_4);
              }
              *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) + local_10;
            }
          }
          else {
            FUN_100050f0(uVar4,param_3 - local_10,*(uint *)(iVar1 + 0x20),*(int *)(iVar1 + 0x5c),
                         &local_c,(int *)&local_14);
            if (local_14 != 0) {
              *(undefined4 *)(iVar1 + 0x60) = 0;
              *(size_t *)(iVar1 + 100) = local_14;
              FID_conflict__memcpy
                        (*(void **)(iVar1 + 0x58),(void *)(local_10 + (int)param_2),local_14);
            }
            local_10 = local_10 + local_14 + local_c;
          }
        }
      }
      else {
        iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,*(undefined4 *)(iVar1 + 0x70));
        if ((iVar3 != 0) ||
           ((iVar3 = (**(code **)(**(int **)(iVar1 + 0x54) + 0x1c))
                               (*(int **)(iVar1 + 0x54),param_2,param_3,&local_10), iVar3 != 0 &&
            (local_10 == 0)))) goto LAB_100059ad;
        piVar2 = *(int **)(iVar1 + 0x28);
        if ((piVar2 != (int *)0x0) &&
           ((*(char *)(iVar1 + 0x30) == '\0' && (*(uint *)(iVar1 + 0x2c) <= *(uint *)(iVar1 + 0x70))
            ))) {
          FUN_100050f0(*(uint *)(iVar1 + 0x70),local_10,piVar2[5] + *(int *)(iVar1 + 0x2c),
                       *piVar2 - piVar2[5],&local_c,(int *)&local_14);
          if (local_14 != 0) {
            FID_conflict__memcpy
                      ((void *)(piVar2[1] + piVar2[5]),(void *)(local_c + (int)param_2),local_14);
            piVar2[5] = piVar2[5] + local_14;
          }
          if ((uint)(*(int *)(iVar1 + 0x2c) + *piVar2) <= *(int *)(iVar1 + 0x70) + local_10) {
            piVar2[4] = 0;
            *(undefined4 *)(iVar1 + 0x28) = 0;
            piVar5 = piVar2;
          }
        }
      }
      *(int *)(iVar1 + 0x70) = *(int *)(iVar1 + 0x70) + local_10;
    }
  }
LAB_100059ad:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  *param_4 = local_10;
  if ((piVar5 != (int *)0x0) && ((*(byte *)(piVar5 + 2) & 1) != 0)) {
    (*(code *)piVar5[3])(piVar5,piVar5[7]);
  }
  return iVar3;
}


