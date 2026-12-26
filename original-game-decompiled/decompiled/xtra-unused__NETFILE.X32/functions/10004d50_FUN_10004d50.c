
/* ==== FUN_10004d50 @ 10004d50 ==== 
 * signature: uint __stdcall FUN_10004d50(int param_1, uint * param_2, char param_3)
 * body: 10004d50-10004fe1
 */

uint FUN_10004d50(int param_1,uint *param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  size_t local_10;
  size_t local_c;
  uint local_8;
  uint local_4;
  
  bVar3 = false;
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined1 *)(iVar1 + 0x30) = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  if (((param_2[2] & 1) != 0) && (param_2[3] == 0)) {
    return 0x80040052;
  }
  if ((param_2[2] & 4) != 0) {
    return 0x80004001;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  uVar4 = *(uint *)(iVar1 + 0x6c);
  if (uVar4 == 0) {
    piVar2 = *(int **)(iVar1 + 0x54);
    if (piVar2 == (int *)0x0) {
      uVar4 = *(uint *)(iVar1 + 0x2c);
      if (*(uint *)(iVar1 + 0x70) <= uVar4) {
LAB_10004f91:
        if (((param_2[2] & 1) != 0) && (param_2[5] < *param_2)) {
          param_2[4] = 0x800412e1;
          *(uint **)(iVar1 + 0x28) = param_2;
          bVar3 = true;
          *(undefined4 *)(iVar1 + 0x60) = 0;
          *(undefined4 *)(iVar1 + 100) = 0;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
        if ((!bVar3) && ((param_2[2] & 1) != 0)) {
          (*(code *)param_2[3])(param_2,param_2[7]);
        }
        return 0;
      }
      uVar6 = *(uint *)(iVar1 + 0x70) - *(uint *)(iVar1 + 100);
      if (uVar6 <= uVar4) {
        puVar7 = (uint *)(iVar1 + 0x60);
        FUN_100050f0(uVar6,*(uint *)(iVar1 + 100),uVar4,*param_2,&local_8,(int *)&local_10);
        FUN_10005090(*(uint *)(iVar1 + 0x5c),*puVar7,local_8,(int *)0x0,(uint *)0x0,puVar7);
        *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) - local_8;
        FUN_10005090(*(uint *)(iVar1 + 0x5c),*puVar7,local_10,(int *)&local_10,&local_c,&local_4);
        if (local_10 != 0) {
          FID_conflict__memcpy
                    ((void *)param_2[1],(void *)(*(int *)(iVar1 + 0x58) + *puVar7),local_10);
        }
        if (local_c != 0) {
          FID_conflict__memcpy((void *)(param_2[1] + local_10),*(void **)(iVar1 + 0x58),local_c);
        }
        param_2[5] = local_c + local_10;
        if (param_3 == '\0') {
          *puVar7 = local_4;
          *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) - param_2[5];
        }
        goto LAB_10004f91;
      }
    }
    else {
      if (*(char *)(iVar1 + 0x78) != '\0') {
LAB_10004df5:
        uVar4 = (**(code **)(*piVar2 + 0x24))(piVar2,*(undefined4 *)(iVar1 + 0x2c));
        if (uVar4 == 0) {
          *(uint **)(iVar1 + 0x28) = param_2;
          *(undefined1 *)(iVar1 + 0x30) = 1;
          puVar7 = param_2;
          puVar8 = (uint *)(iVar1 + 0x34);
          for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          *(code **)(iVar1 + 0x40) = thunk_FUN_100055c0;
          *(uint *)(iVar1 + 0x50) = local_4;
          uVar4 = (**(code **)(**(int **)(iVar1 + 0x54) + 0x48))
                            (*(int **)(iVar1 + 0x54),(uint *)(iVar1 + 0x34));
          if ((uVar4 != 0) || ((param_2[2] & 1) == 0)) {
            param_2[5] = *(uint *)(iVar1 + 0x48);
            uVar6 = *(uint *)(iVar1 + 0x44);
            param_2[6] = 0;
            param_2[4] = uVar6;
            if (uVar4 == 0) {
              uVar4 = uVar6;
            }
            *(undefined4 *)(iVar1 + 0x28) = 0;
            *(undefined1 *)(iVar1 + 0x30) = 0;
          }
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
        return uVar4;
      }
      uVar4 = *(uint *)(iVar1 + 0x2c);
      if (*(uint *)(iVar1 + 0x70) <= uVar4) goto LAB_10004f91;
      uVar6 = *(uint *)(iVar1 + 0x70) - uVar4;
      if (*param_2 <= uVar6) goto LAB_10004df5;
      uVar4 = (**(code **)(*piVar2 + 0x24))(piVar2,uVar4);
      if ((uVar4 != 0) ||
         (uVar4 = (**(code **)(**(int **)(iVar1 + 0x54) + 0x14))
                            (*(int **)(iVar1 + 0x54),param_2[1],uVar6,param_2 + 5), uVar4 != 0))
      goto LAB_10004ec5;
      if (param_2[5] == uVar6) goto LAB_10004f91;
    }
    uVar4 = 0x80040053;
  }
LAB_10004ec5:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  param_2[4] = uVar4;
  return uVar4;
}


