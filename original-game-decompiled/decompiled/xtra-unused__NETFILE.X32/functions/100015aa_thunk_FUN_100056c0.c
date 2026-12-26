
/* ==== thunk_FUN_100056c0 @ 100015aa ==== 
 * signature: int __stdcall thunk_FUN_100056c0(int param_1, void * param_2, uint param_3, uint * param_4)
 * body: 100015aa-100015ae
 * thunk to: FUN_100056c0
 */

int thunk_FUN_100056c0(int param_1,void *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  size_t sStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  size_t sStack_4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar6 = 0;
  piVar5 = (int *)0x0;
  uStack_10 = 0;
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
                       *piVar2 - piVar2[5],&uStack_c,(int *)&sStack_14);
          uStack_10 = uStack_10 + uStack_c;
          if (sStack_14 != 0) {
            FID_conflict__memcpy
                      ((void *)(piVar2[1] + piVar2[5]),(void *)(uStack_c + (int)param_2),sStack_14);
            uStack_10 = uStack_10 + sStack_14;
            piVar2[5] = piVar2[5] + sStack_14;
          }
          if ((uint)(*(int *)(iVar1 + 0x2c) + *piVar2) <= *(int *)(iVar1 + 0x70) + uStack_10) {
            piVar2[4] = 0;
            *(undefined4 *)(iVar1 + 0x28) = 0;
            piVar5 = piVar2;
          }
        }
        iVar3 = iVar6;
        if (*(int *)(iVar1 + 0x28) == 0) {
          uVar4 = *(int *)(iVar1 + 0x70) + uStack_10;
          if (*(uint *)(iVar1 + 0x20) < uVar4) {
            sStack_14 = *(int *)(iVar1 + 0x5c) - *(int *)(iVar1 + 100);
            if (param_3 < sStack_14) {
              sStack_14 = param_3;
            }
            if (sStack_14 != 0) {
              uStack_10 = sStack_14;
              FUN_10005090(*(uint *)(iVar1 + 0x5c),*(int *)(iVar1 + 0x60),*(int *)(iVar1 + 100),
                           (int *)0x0,(uint *)0x0,&uStack_8);
              FUN_10005090(*(uint *)(iVar1 + 0x5c),uStack_8,sStack_14,(int *)&sStack_14,&sStack_4,
                           (uint *)0x0);
              if (sStack_14 != 0) {
                FID_conflict__memcpy((void *)(*(int *)(iVar1 + 0x58) + uStack_8),param_2,sStack_14);
              }
              if (sStack_4 != 0) {
                FID_conflict__memcpy
                          (*(void **)(iVar1 + 0x58),(void *)(sStack_14 + (int)param_2),sStack_4);
              }
              *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) + uStack_10;
            }
          }
          else {
            FUN_100050f0(uVar4,param_3 - uStack_10,*(uint *)(iVar1 + 0x20),*(int *)(iVar1 + 0x5c),
                         &uStack_c,(int *)&sStack_14);
            if (sStack_14 != 0) {
              *(undefined4 *)(iVar1 + 0x60) = 0;
              *(size_t *)(iVar1 + 100) = sStack_14;
              FID_conflict__memcpy
                        (*(void **)(iVar1 + 0x58),(void *)(uStack_10 + (int)param_2),sStack_14);
            }
            uStack_10 = uStack_10 + sStack_14 + uStack_c;
          }
        }
      }
      else {
        iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,*(undefined4 *)(iVar1 + 0x70));
        if ((iVar3 != 0) ||
           ((iVar3 = (**(code **)(**(int **)(iVar1 + 0x54) + 0x1c))
                               (*(int **)(iVar1 + 0x54),param_2,param_3,&uStack_10), iVar3 != 0 &&
            (uStack_10 == 0)))) goto LAB_100059ad;
        piVar2 = *(int **)(iVar1 + 0x28);
        if ((piVar2 != (int *)0x0) &&
           ((*(char *)(iVar1 + 0x30) == '\0' && (*(uint *)(iVar1 + 0x2c) <= *(uint *)(iVar1 + 0x70))
            ))) {
          FUN_100050f0(*(uint *)(iVar1 + 0x70),uStack_10,piVar2[5] + *(int *)(iVar1 + 0x2c),
                       *piVar2 - piVar2[5],&uStack_c,(int *)&sStack_14);
          if (sStack_14 != 0) {
            FID_conflict__memcpy
                      ((void *)(piVar2[1] + piVar2[5]),(void *)(uStack_c + (int)param_2),sStack_14);
            piVar2[5] = piVar2[5] + sStack_14;
          }
          if ((uint)(*(int *)(iVar1 + 0x2c) + *piVar2) <= *(int *)(iVar1 + 0x70) + uStack_10) {
            piVar2[4] = 0;
            *(undefined4 *)(iVar1 + 0x28) = 0;
            piVar5 = piVar2;
          }
        }
      }
      *(int *)(iVar1 + 0x70) = *(int *)(iVar1 + 0x70) + uStack_10;
    }
  }
LAB_100059ad:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  *param_4 = uStack_10;
  if ((piVar5 != (int *)0x0) && ((*(byte *)(piVar5 + 2) & 1) != 0)) {
    (*(code *)piVar5[3])(piVar5,piVar5[7]);
  }
  return iVar3;
}


