
/* ==== FUN_10002b20 @ 10002b20 ==== 
 * signature: undefined __stdcall FUN_10002b20(HWND param_1)
 * body: 10002b20-10002d8c
 */

void FUN_10002b20(HWND param_1)

{
  byte bVar1;
  bool bVar2;
  BOOL BVar3;
  byte *pbVar4;
  byte *lpsz;
  int iVar5;
  tagOFNA *ptVar6;
  byte local_b54 [4];
  tagOFNA local_b50 [3];
  byte local_a04 [256];
  byte local_904 [256];
  byte local_804 [256];
  byte local_704 [260];
  byte local_600 [512];
  byte local_400 [512];
  CHAR local_200 [512];
  
  LoadStringA(DAT_10075954,3,(LPSTR)local_600,0x200);
  bVar2 = false;
  LoadStringA(DAT_10075954,2,local_200,0x200);
  local_400[0] = 0;
  ptVar6 = local_b50;
  for (iVar5 = 0x13; iVar5 != 0; iVar5 = iVar5 + -1) {
    ptVar6->lStructSize = 0;
    ptVar6 = (tagOFNA *)&ptVar6->hwndOwner;
  }
  local_b50[0].lpstrFilter = local_200;
  local_b50[0].hwndOwner = param_1;
  local_b50[0].lpstrFile = (LPSTR)local_400;
  local_b50[0].hInstance = DAT_10075954;
  local_b50[0].lStructSize = 0x4c;
  local_b50[0].lpstrFileTitle = (LPSTR)local_804;
  local_b50[0].lpstrTitle = (LPCSTR)local_600;
  local_b50[0].nFilterIndex = 1;
  local_b50[0].nMaxFile = 0x200;
  local_b50[0].lpstrInitialDir = &DAT_10075734;
  local_b50[0].Flags = 0x284a0c;
  BVar3 = GetOpenFileNameA(local_b50);
  if (BVar3 != 0) {
    pbVar4 = local_400;
    bVar1 = local_400[0];
    while (bVar1 != 0) {
      pbVar4 = (byte *)CharNextA((LPCSTR)pbVar4);
      bVar1 = *pbVar4;
    }
    pbVar4 = pbVar4 + 1;
    if (*pbVar4 == 0) {
      FUN_1002340e(local_400,local_b54,local_904,(byte *)&local_b50[0].pvReserved,local_a04);
      FUN_10023348(&DAT_10075734,local_b54,local_904,(byte *)0x0,(byte *)0x0);
      FUN_10023348(local_804,(byte *)0x0,(byte *)0x0,(byte *)&local_b50[0].pvReserved,local_a04);
      thunk_FUN_10002910();
    }
    else {
      lstrcpyA((LPSTR)local_704,(LPCSTR)local_400);
      lstrcatA((LPSTR)local_704,&DAT_10075510);
      FUN_1002340e(local_704,local_b54,local_904,(byte *)0x0,(byte *)0x0);
      do {
        bVar1 = *pbVar4;
        lpsz = pbVar4;
        while (bVar1 != 0) {
          lpsz = (byte *)CharNextA((LPCSTR)lpsz);
          bVar1 = *lpsz;
        }
        if (lpsz[1] == 0) {
          bVar2 = true;
        }
        FUN_1002340e(pbVar4,(byte *)0x0,(byte *)0x0,(byte *)&local_b50[0].pvReserved,local_a04);
        FUN_10023348(local_600,local_b54,local_904,(byte *)&local_b50[0].pvReserved,local_a04);
        pbVar4 = lpsz + 1;
        thunk_FUN_10002910();
      } while (!bVar2);
      lstrcpyA(&DAT_10075734,(LPCSTR)local_704);
    }
  }
  return;
}


