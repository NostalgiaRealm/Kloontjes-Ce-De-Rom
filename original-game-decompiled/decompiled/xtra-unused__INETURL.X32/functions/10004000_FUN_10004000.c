
/* ==== FUN_10004000 @ 10004000 ==== 
 * signature: int __stdcall FUN_10004000(int param_1, char * param_2, int * param_3, int * param_4)
 * body: 10004000-1000418a;10004198-100041e1;100041ea-1000423e;10004256-1000426d
 */

int FUN_10004000(int param_1,char *param_2,int *param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000423f;
  *unaff_FS_OFFSET = &local_10;
  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(iVar3 + 0x1d74) == 0) {
    if ((param_3 == (int *)0x0) || (param_2 == (char *)0x0)) {
      iVar3 = -0x7ffbffff;
    }
    else {
      *(int *)(iVar3 + 0x24) = iVar3;
      *(int **)(*(int *)(param_1 + 4) + 0x1c) = param_3;
      *(int **)(*(int *)(param_1 + 4) + 0x20) = param_4;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d60) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d64) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d68) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x28) = 0;
      (**(code **)(*param_3 + 4))(param_3);
      if (param_4 != (int *)0x0) {
        (**(code **)(*param_4 + 4))(param_4);
      }
      iVar3 = *(int *)(param_1 + 4);
      piVar2 = *(int **)(iVar3 + 0x1c);
      uVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,2,0);
      *(undefined4 *)(iVar3 + 0x18) = uVar4;
      iVar3 = FUN_10005230(param_2,(int *)(*(int *)(param_1 + 4) + 0x8c));
      if (iVar3 == 0) {
        iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x8c);
        if (iVar3 == 1) {
          puVar5 = (undefined4 *)FUN_10005c90(0x462);
          local_8 = 0;
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x0;
          }
          else {
            puVar5 = FUN_10001e00(puVar5);
          }
          local_8 = 0xffffffff;
          *(undefined4 **)(*(int *)(param_1 + 4) + 0x1e00) = puVar5;
          iVar3 = -1;
          pcVar6 = (char *)(*(int *)(param_1 + 4) + 0x1dbc);
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          if (iVar3 != -2) {
            iVar3 = *(int *)(param_1 + 4);
            FUN_100023f0(*(void **)(iVar3 + 0x1e00),(char *)(iVar3 + 0x1dbc),
                         *(undefined4 *)(iVar3 + 0x1dfc),(char *)(iVar3 + 0x94),
                         *(undefined4 *)(iVar3 + 0x90));
            FUN_10002630(*(void **)(*(int *)(param_1 + 4) + 0x1e00),param_2,
                         (char *)(*(int *)(param_1 + 4) + 0x114));
          }
          FUN_10005050(*(LPVOID *)(param_1 + 4));
          iVar3 = 0;
        }
        else if (iVar3 == 2) {
          puVar5 = (undefined4 *)FUN_10005c90(0x12a8);
          local_8 = 1;
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x0;
          }
          else {
            FUN_10001000(puVar5);
            *puVar5 = &PTR_FUN_1000e040;
            puVar5[0x84] = 0;
            puVar5[0x85] = 0xffffffff;
          }
          local_8 = 0xffffffff;
          *(undefined4 **)(*(int *)(param_1 + 4) + 0x1e04) = puVar5;
          iVar3 = -1;
          pcVar6 = (char *)(*(int *)(param_1 + 4) + 0x1d78);
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          if (iVar3 != -2) {
            iVar3 = *(int *)(param_1 + 4);
            FUN_10003600(*(void **)(iVar3 + 0x1e04),(char *)(iVar3 + 0x1d78),
                         *(undefined4 *)(iVar3 + 0x1db8));
          }
          FUN_100050e0(*(LPVOID *)(param_1 + 4));
          iVar3 = 0;
        }
        else {
          iVar3 = -0x7ffbefc1;
        }
      }
    }
  }
  else {
    iVar3 = -0x7ffbefbe;
  }
  *unaff_FS_OFFSET = local_10;
  return iVar3;
}


