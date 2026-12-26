
/* ==== FUN_10004280 @ 10004280 ==== 
 * signature: int __stdcall FUN_10004280(int param_1, char * param_2, int * param_3, undefined4 * param_4, uint param_5, int * param_6)
 * body: 10004280-10004466;1000446f-100044c3;100044db-100044f2
 */

int FUN_10004280(int param_1,char *param_2,int *param_3,undefined4 *param_4,uint param_5,
                int *param_6)

{
  char cVar1;
  LPVOID pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100044c4;
  *unaff_FS_OFFSET = &local_10;
  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(iVar4 + 0x1d74) == 0) {
    if ((((param_3 == (int *)0x0) || (param_2 == (char *)0x0)) || (param_4 == (undefined4 *)0x0)) ||
       ((int)param_5 < 1)) {
      iVar4 = -0x7ffbffff;
    }
    else {
      *(int *)(iVar4 + 0x24) = iVar4;
      *(int **)(*(int *)(param_1 + 4) + 0x1c) = param_3;
      *(int **)(*(int *)(param_1 + 4) + 0x20) = param_6;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d60) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d64) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d68) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x28) = 0;
      pvVar2 = *(LPVOID *)(*(int *)(param_1 + 4) + 0x1d58);
      if (pvVar2 != (LPVOID)0x0) {
        FUN_100065c0(pvVar2);
      }
      uVar5 = FUN_100065e0(param_5 + 3);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d58) = uVar5;
      puVar6 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x1d58);
      for (uVar7 = param_5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar6 = *param_4;
        param_4 = param_4 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar7 = param_5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)param_4;
        param_4 = (undefined4 *)((int)param_4 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x1d58) + param_5) = 0;
      uVar7 = 0xffffffff;
      pcVar9 = (char *)&DAT_10010030;
      do {
        pcVar11 = pcVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      iVar4 = -1;
      pcVar9 = *(char **)(*(int *)(param_1 + 4) + 0x1d58);
      do {
        pcVar10 = pcVar9;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar10 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar1 != '\0');
      pcVar9 = pcVar11 + -uVar7;
      pcVar11 = pcVar10 + -1;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar9 = *(char **)(*(int *)(param_1 + 4) + 0x1d58);
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      *(uint *)(*(int *)(param_1 + 4) + 0x1d5c) = ~uVar7 - 1;
      (**(code **)(*param_3 + 4))(param_3);
      if (param_6 != (int *)0x0) {
        (**(code **)(*param_6 + 4))(param_6);
      }
      iVar4 = *(int *)(param_1 + 4);
      piVar3 = *(int **)(iVar4 + 0x1c);
      uVar5 = (**(code **)(*piVar3 + 0xc))(piVar3,2,0);
      *(undefined4 *)(iVar4 + 0x18) = uVar5;
      iVar4 = FUN_10005230(param_2,(int *)(*(int *)(param_1 + 4) + 0x8c));
      if (iVar4 == 0) {
        if (*(int *)(*(int *)(param_1 + 4) + 0x8c) == 2) {
          puVar6 = (undefined4 *)FUN_10005c90(0x12a8);
          local_8 = 0;
          if (puVar6 == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            FUN_10001000(puVar6);
            *puVar6 = &PTR_FUN_1000e040;
            puVar6[0x84] = 0;
            puVar6[0x85] = 0xffffffff;
          }
          local_8 = 0xffffffff;
          *(undefined4 **)(*(int *)(param_1 + 4) + 0x1e04) = puVar6;
          iVar4 = -1;
          pcVar9 = (char *)(*(int *)(param_1 + 4) + 0x1d78);
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          if (iVar4 != -2) {
            iVar4 = *(int *)(param_1 + 4);
            FUN_10003600(*(void **)(iVar4 + 0x1e04),(char *)(iVar4 + 0x1d78),
                         *(undefined4 *)(iVar4 + 0x1db8));
          }
          FUN_10005180(*(LPVOID *)(param_1 + 4));
          iVar4 = 0;
        }
        else {
          iVar4 = -0x7ffbefc1;
        }
      }
    }
  }
  else {
    iVar4 = -0x7ffbefbe;
  }
  *unaff_FS_OFFSET = local_10;
  return iVar4;
}


