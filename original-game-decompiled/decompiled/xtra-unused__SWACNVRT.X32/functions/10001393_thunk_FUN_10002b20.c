
/* ==== thunk_FUN_10002b20 @ 10001393 ==== 
 * signature: undefined __stdcall thunk_FUN_10002b20(HWND param_1)
 * body: 10001393-10001397
 * thunk to: FUN_10002b20
 */

void thunk_FUN_10002b20(HWND param_1)

{
  byte bVar1;
  bool bVar2;
  BOOL BVar3;
  byte *pbVar4;
  byte *lpsz;
  int iVar5;
  tagOFNA *ptVar6;
  byte abStack_b54 [4];
  tagOFNA atStack_b50 [3];
  byte abStack_a04 [256];
  byte abStack_904 [256];
  byte abStack_804 [256];
  byte abStack_704 [260];
  byte abStack_600 [512];
  byte abStack_400 [512];
  CHAR aCStack_200 [512];
  
  LoadStringA(DAT_10075954,3,(LPSTR)abStack_600,0x200);
  bVar2 = false;
  LoadStringA(DAT_10075954,2,aCStack_200,0x200);
  abStack_400[0] = 0;
  ptVar6 = atStack_b50;
  for (iVar5 = 0x13; iVar5 != 0; iVar5 = iVar5 + -1) {
    ptVar6->lStructSize = 0;
    ptVar6 = (tagOFNA *)&ptVar6->hwndOwner;
  }
  atStack_b50[0].lpstrFilter = aCStack_200;
  atStack_b50[0].hwndOwner = param_1;
  atStack_b50[0].lpstrFile = (LPSTR)abStack_400;
  atStack_b50[0].hInstance = DAT_10075954;
  atStack_b50[0].lStructSize = 0x4c;
  atStack_b50[0].lpstrFileTitle = (LPSTR)abStack_804;
  atStack_b50[0].lpstrTitle = (LPCSTR)abStack_600;
  atStack_b50[0].nFilterIndex = 1;
  atStack_b50[0].nMaxFile = 0x200;
  atStack_b50[0].lpstrInitialDir = &DAT_10075734;
  atStack_b50[0].Flags = 0x284a0c;
  BVar3 = GetOpenFileNameA(atStack_b50);
  if (BVar3 != 0) {
    pbVar4 = abStack_400;
    bVar1 = abStack_400[0];
    while (bVar1 != 0) {
      pbVar4 = (byte *)CharNextA((LPCSTR)pbVar4);
      bVar1 = *pbVar4;
    }
    pbVar4 = pbVar4 + 1;
    if (*pbVar4 == 0) {
      FUN_1002340e(abStack_400,abStack_b54,abStack_904,(byte *)&atStack_b50[0].pvReserved,
                   abStack_a04);
      FUN_10023348(&DAT_10075734,abStack_b54,abStack_904,(byte *)0x0,(byte *)0x0);
      FUN_10023348(abStack_804,(byte *)0x0,(byte *)0x0,(byte *)&atStack_b50[0].pvReserved,
                   abStack_a04);
      thunk_FUN_10002910();
    }
    else {
      lstrcpyA((LPSTR)abStack_704,(LPCSTR)abStack_400);
      lstrcatA((LPSTR)abStack_704,&DAT_10075510);
      FUN_1002340e(abStack_704,abStack_b54,abStack_904,(byte *)0x0,(byte *)0x0);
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
        FUN_1002340e(pbVar4,(byte *)0x0,(byte *)0x0,(byte *)&atStack_b50[0].pvReserved,abStack_a04);
        FUN_10023348(abStack_600,abStack_b54,abStack_904,(byte *)&atStack_b50[0].pvReserved,
                     abStack_a04);
        pbVar4 = lpsz + 1;
        thunk_FUN_10002910();
      } while (!bVar2);
      lstrcpyA(&DAT_10075734,(LPCSTR)abStack_704);
    }
  }
  return;
}


