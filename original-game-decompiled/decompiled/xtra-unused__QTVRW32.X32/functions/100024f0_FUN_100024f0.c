
/* ==== FUN_100024f0 @ 100024f0 ==== 
 * signature: undefined4 __cdecl FUN_100024f0(int param_1, int param_2)
 * body: 100024f0-1000266d
 */

undefined4 __cdecl FUN_100024f0(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  BOOL BVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  char *pcVar11;
  byte local_100 [256];
  
  local_100[0] = 0;
  iVar4 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar4 + 4) == 0) || (*(int *)(iVar4 + 0xc) == 0)) || (*(int *)(iVar4 + 8) == 0))
     || ((*(HWND *)(iVar4 + 0xd4) == (HWND)0x0 ||
         (BVar3 = IsWindow(*(HWND *)(iVar4 + 0xd4)), BVar3 == 0)))) {
    pcVar11 = s_Movie_invalid__100176b8;
  }
  else {
    iVar4 = FUN_10007970(*(int *)(param_1 + 0x34));
    if (iVar4 == 1) {
      iVar4 = FUN_10007070(*(int *)(param_1 + 0x34));
      if (iVar4 == 0x6776616e) {
        pbVar8 = local_100;
        uVar5 = FUN_100073b0(*(int *)(param_1 + 0x34));
        FUN_10004d80(uVar5,pbVar8);
        uVar5 = 0xffffffff;
        pcVar11 = (char *)&DAT_10017714;
        do {
          pcVar9 = pcVar11;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar9;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar4 = -1;
        pbVar8 = local_100;
        do {
          pbVar10 = pbVar8;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pbVar10 = pbVar8 + 1;
          bVar2 = *pbVar8;
          pbVar8 = pbVar10;
        } while (bVar2 != 0);
        pbVar8 = (byte *)(pcVar9 + -uVar5);
        pbVar10 = pbVar10 + -1;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pbVar10 = *(undefined4 *)pbVar8;
          pbVar8 = pbVar8 + 4;
          pbVar10 = pbVar10 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pbVar10 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          pbVar10 = pbVar10 + 1;
        }
        uVar5 = 0xffffffff;
        pbVar8 = local_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          bVar2 = *pbVar8;
          pbVar8 = pbVar8 + 1;
        } while (bVar2 != 0);
        pbVar8 = local_100 + (~uVar5 - 1);
        uVar5 = FUN_10007410(*(int *)(param_1 + 0x34));
        FUN_10004d80(uVar5,pbVar8);
        uVar5 = 0xffffffff;
        pcVar11 = (char *)&DAT_10017714;
        do {
          pcVar9 = pcVar11;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar9;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar4 = -1;
        pbVar8 = local_100;
        do {
          pbVar10 = pbVar8;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pbVar10 = pbVar8 + 1;
          bVar2 = *pbVar8;
          pbVar8 = pbVar10;
        } while (bVar2 != 0);
        pbVar8 = (byte *)(pcVar9 + -uVar5);
        pbVar10 = pbVar10 + -1;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pbVar10 = *(undefined4 *)pbVar8;
          pbVar8 = pbVar8 + 4;
          pbVar10 = pbVar10 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pbVar10 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          pbVar10 = pbVar10 + 1;
        }
        uVar5 = 0xffffffff;
        pbVar8 = local_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          bVar2 = *pbVar8;
          pbVar8 = pbVar8 + 1;
        } while (bVar2 != 0);
        pbVar8 = local_100 + (~uVar5 - 1);
        uVar5 = FUN_10007470(*(int *)(param_1 + 0x34));
        FUN_10004d80(uVar5,pbVar8);
      }
      uVar6 = (**(code **)(**(int **)(param_1 + 0x24) + 100))
                        (*(int **)(param_1 + 0x24),local_100,param_2 + 0xc);
      return uVar6;
    }
    pcVar11 = s_Not_a_QTVR_panorama_movie_100176f8;
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetObjectViewAngles_100174cc,pcVar11);
  return 0;
}


