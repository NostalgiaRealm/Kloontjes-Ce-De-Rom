
/* ==== FUN_1001e8e9 @ 1001e8e9 ==== 
 * signature: int __thiscall FUN_1001e8e9(void * this, LPCSTR param_1)
 * body: 1001e8e9-1001e9c9
 */

int __thiscall FUN_1001e8e9(void *this,LPCSTR param_1)

{
  int iVar1;
  HMODULE hModule;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LRESULT LVar2;
  ushort uVar3;
  int iVar4;
  ushort *local_4;
  
  hModule = DAT_1002ae48;
  iVar4 = 1;
  if (param_1 != (LPCSTR)0x0) {
    hResInfo = FUN_10021f09(DAT_1002ae48,param_1,(LPCSTR)0xf0);
    if (hResInfo != (HRSRC)0x0) {
      hResData = LoadResource(hModule,hResInfo);
      if (hResData != (HGLOBAL)0x0) {
        local_4 = LockResource(hResData);
        do {
          if (*local_4 == 0) break;
          uVar3 = local_4[1];
          iVar1 = *(int *)(local_4 + 2);
          if (uVar3 == 0x401) {
            uVar3 = 0x180;
          }
          else if (uVar3 == 0x403) {
            uVar3 = 0x143;
          }
          LVar2 = SendDlgItemMessageA(*(HWND *)((int)this + 0x1c),(uint)*local_4,(uint)uVar3,0,
                                      (LPARAM)(local_4 + 4));
          if (LVar2 == -1) {
            iVar4 = 0;
          }
          local_4 = (ushort *)((int)(local_4 + 4) + iVar1);
        } while (iVar4 != 0);
        FreeResource(hResData);
      }
    }
  }
  if (iVar4 != 0) {
    FUN_1001e11c(*(HWND *)((int)this + 0x1c),0x364,0,0,0,0);
  }
  return iVar4;
}


