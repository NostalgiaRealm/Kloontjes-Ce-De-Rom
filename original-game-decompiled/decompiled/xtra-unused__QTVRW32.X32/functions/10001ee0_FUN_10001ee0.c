
/* ==== FUN_10001ee0 @ 10001ee0 ==== 
 * signature: undefined4 __cdecl FUN_10001ee0(int param_1, int param_2)
 * body: 10001ee0-10001ffc
 */

undefined4 __cdecl FUN_10001ee0(int param_1,int param_2)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 local_104;
  char local_100 [256];
  
  local_100[0] = '\0';
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRGetClickPanLoc_100174b4,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    return 0;
  }
  puVar4 = (undefined4 *)FUN_10006c20(*(void **)(param_1 + 0x34),&local_104);
  local_104._2_2_ = (short)((uint)*puVar4 >> 0x10);
  iVar3 = (int)local_104._2_2_;
  local_104 = *puVar4;
  __itoa(iVar3,local_100,10);
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_10017714;
  do {
    pcVar9 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar3 = -1;
  pcVar7 = local_100;
  do {
    pcVar8 = pcVar7;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar9 + -uVar5;
  pcVar9 = pcVar8 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar7 = local_100;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  __itoa((int)(short)local_104,local_100 + (~uVar5 - 1),10);
  (**(code **)(**(int **)(param_1 + 0x24) + 100))(*(int **)(param_1 + 0x24),local_100,param_2 + 0xc)
  ;
  return 0;
}


