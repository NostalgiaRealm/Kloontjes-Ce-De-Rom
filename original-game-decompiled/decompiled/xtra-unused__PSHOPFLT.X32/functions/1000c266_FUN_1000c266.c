
/* ==== FUN_1000c266 @ 1000c266 ==== 
 * signature: undefined __cdecl FUN_1000c266(uint * param_1, undefined4 * param_2, int param_3)
 * body: 1000c266-1000c52c
 */

void __cdecl FUN_1000c266(uint *param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  BOOL BVar5;
  uint local_558 [65];
  uint local_454 [65];
  _WIN32_FIND_DATAA local_350;
  undefined4 local_210;
  uint local_20c [65];
  uint local_108 [65];
  
  if (param_3 < 1) {
    FUN_10014de8(local_20c,param_1);
    iVar2 = FUN_10014c20(local_20c);
    if (*(char *)((int)local_20c + iVar2 + -1) != '\\') {
      FUN_10014de4(local_20c,(uint *)&DAT_1001e38c);
    }
    local_350.dwFileAttributes = 0x90;
    FUN_10014de8(local_108,local_20c);
    FUN_10014de4(local_108,(uint *)&DAT_1001e390);
    local_210 = FindFirstFileA((LPCSTR)local_108,&local_350);
    if (local_210 != (HANDLE)0xffffffff) {
      do {
        FUN_10014de8(local_454,local_20c);
        FUN_10014de4(local_454,(uint *)local_350.cFileName);
        bVar1 = FUN_1000c9d1(local_454);
        if (bVar1) {
          iVar2 = FUN_1000da8b((LPCSTR)local_454,local_558);
          if (-1 < iVar2) {
            DVar3 = GetFileAttributesA((LPCSTR)local_558);
            if ((DVar3 & 0x10) != 0) {
              FUN_1000c266(local_558,param_2,param_3);
            }
            uVar4 = FUN_1000c888(local_558);
            if ((uVar4 & 0xff) != 0) {
              uVar4 = FUN_1000de66(local_558);
              if ((uVar4 & 0xff) == 0) {
                bVar1 = FUN_10006e07();
                if (CONCAT31(extraout_var,bVar1) != 0) {
                  FUN_1000ba51((int *)0x0,local_558,param_2);
                }
              }
              else {
                FUN_1000b7c7((int *)0x0,(LPCSTR)local_558,(int)param_2);
              }
            }
          }
        }
        else {
          if ((((local_350.dwFileAttributes & 0x10) != 0) &&
              (iVar2 = _strcmp(local_350.cFileName,&DAT_1001e394), iVar2 != 0)) &&
             (iVar2 = _strcmp(local_350.cFileName,&DAT_1001e398), iVar2 != 0)) {
            FUN_1000c266(local_454,param_2,param_3 + 1);
          }
          uVar4 = FUN_1000c888((uint *)local_350.cFileName);
          if ((uVar4 & 0xff) != 0) {
            uVar4 = FUN_1000de66(local_454);
            if ((uVar4 & 0xff) == 0) {
              bVar1 = FUN_10006e07();
              if (CONCAT31(extraout_var_00,bVar1) != 0) {
                FUN_1000ba51((int *)0x0,local_454,param_2);
              }
            }
            else {
              FUN_1000b7c7((int *)0x0,(LPCSTR)local_454,(int)param_2);
            }
          }
        }
        BVar5 = FindNextFileA(local_210,&local_350);
      } while (BVar5 != 0);
      FindClose(local_210);
    }
  }
  return;
}


