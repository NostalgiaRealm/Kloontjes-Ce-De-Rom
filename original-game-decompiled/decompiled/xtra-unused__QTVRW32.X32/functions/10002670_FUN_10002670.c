
/* ==== FUN_10002670 @ 10002670 ==== 
 * signature: undefined __cdecl FUN_10002670(int param_1, int param_2)
 * body: 10002670-1000285c
 */

void __cdecl FUN_10002670(int param_1,int param_2)

{
  char cVar1;
  int _Value;
  int _Value_00;
  BOOL BVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  LONG local_110 [3];
  char acStack_101 [257];
  
  acStack_101[1] = 0;
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    pcVar10 = s_Movie_invalid__100176b8;
  }
  else {
    iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
    if (iVar3 == 1) {
      iVar3 = FUN_10007070(*(int *)(param_1 + 0x34));
      if (iVar3 == 0x6776616e) {
        piVar4 = (int *)FUN_100074d0(*(void **)(param_1 + 0x34),local_110);
        iVar3 = piVar4[1];
        _Value = piVar4[2];
        _Value_00 = piVar4[3];
        __itoa(*piVar4,acStack_101 + 1,10);
        uVar5 = 0xffffffff;
        pcVar10 = (char *)&DAT_10017714;
        do {
          pcVar9 = pcVar10;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar9;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar6 = -1;
        pcVar10 = acStack_101 + 1;
        do {
          pcVar8 = pcVar10;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        pcVar10 = pcVar9 + -uVar5;
        pcVar9 = pcVar8 + -1;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar9 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar9 = pcVar9 + 1;
        }
        pcVar10 = acStack_101;
        uVar5 = 0xffffffff;
        do {
          pcVar10 = pcVar10 + 1;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
        } while (*pcVar10 != '\0');
        __itoa(iVar3,acStack_101 + ~uVar5,10);
        uVar5 = 0xffffffff;
        pcVar10 = (char *)&DAT_10017714;
        do {
          pcVar9 = pcVar10;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar9;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar3 = -1;
        pcVar10 = acStack_101 + 1;
        do {
          pcVar8 = pcVar10;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        pcVar10 = pcVar9 + -uVar5;
        pcVar9 = pcVar8 + -1;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar9 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar9 = pcVar9 + 1;
        }
        pcVar10 = acStack_101;
        uVar5 = 0xffffffff;
        do {
          pcVar10 = pcVar10 + 1;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
        } while (*pcVar10 != '\0');
        __itoa(_Value,acStack_101 + ~uVar5,10);
        uVar5 = 0xffffffff;
        pcVar10 = (char *)&DAT_10017714;
        do {
          pcVar9 = pcVar10;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar9;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar3 = -1;
        pcVar10 = acStack_101 + 1;
        do {
          pcVar8 = pcVar10;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        pcVar10 = pcVar9 + -uVar5;
        pcVar9 = pcVar8 + -1;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar9 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar9 = pcVar9 + 1;
        }
        pcVar10 = acStack_101;
        uVar5 = 0xffffffff;
        do {
          pcVar10 = pcVar10 + 1;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
        } while (*pcVar10 != '\0');
        __itoa(_Value_00,acStack_101 + ~uVar5,10);
      }
      goto LAB_1000283a;
    }
    pcVar10 = s_Not_a_QTVR_panorama_movie_100176f8;
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetObjectZoomRect_100174d0,pcVar10);
LAB_1000283a:
  (**(code **)(**(int **)(param_1 + 0x24) + 100))
            (*(int **)(param_1 + 0x24),acStack_101 + 1,param_2 + 0xc);
  return;
}


