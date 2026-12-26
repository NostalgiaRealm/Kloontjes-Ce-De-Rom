
/* ==== FUN_0051d899 @ 0051d899 ==== 
 * signature: undefined1 * __stdcall FUN_0051d899(void)
 * body: 0051d899-0051daa3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0051d899(void)

{
  ushort *puVar1;
  int *piVar2;
  HGLOBAL hMem;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  HWND hWnd;
  char *lpText;
  UINT uType;
  
  hMem = GlobalAlloc(0x2042,0x17ea);
  puVar3 = GlobalLock(hMem);
  if (puVar3 != (undefined1 *)0x0) {
    FUN_0051f7b4(puVar3,0x17ea);
    FID_conflict__memcpy(puVar3 + 0x175c,&DAT_00529ee0,0x42);
    FID_conflict__memcpy(puVar3 + 0x179e,&DAT_00529f28,0x24);
    FUN_0051e9fb((int)puVar3);
    FUN_0051ec5f((int)puVar3);
    FUN_0051d1ec((int)puVar3);
    DAT_005359e8 = CoInitialize((LPVOID)0x0);
    if (DAT_005359e8 < 0) {
      uType = 0x2040;
      lpText = s_Failed_to_load_COM_libraries_0052af14;
      hWnd = (HWND)0x0;
    }
    else {
      puVar1 = (ushort *)(puVar3 + 0x97a);
      DAT_0052ae9c = (uint)*puVar1;
      DAT_005359f0 = FUN_0050d300((uint)*puVar1 * 0xf2);
      iVar4 = 0;
      if (*puVar1 != 0) {
        iVar5 = 0;
        do {
          iVar4 = iVar4 + 1;
          *(undefined4 *)((int)DAT_005359f0 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (iVar4 < (int)(uint)*puVar1);
      }
      piVar2 = (int *)(puVar3 + 0x1742);
      bVar6 = DAT_005371b4 == 0;
      *piVar2 = DAT_005371b4;
      if (bVar6) {
        MessageBoxA((HWND)0x0,s_Failed_to_create_RSX_object___ru_0052af3c,s_Error_0052af34,0x2000);
      }
      ShowWindow((HWND)*piVar2,5);
      _DAT_005359ec =
           CoCreateInstance((IID *)&DAT_005258a0,(LPUNKNOWN)0x0,1,(IID *)&DAT_005258b0,&DAT_00535a0c
                           );
      if ((-1 < _DAT_005359ec) && (DAT_00535a0c != (int *)0x0)) {
        (**(code **)(*DAT_00535a0c + 0x24))();
        DAT_005359e0 = *piVar2;
        DAT_005359d8 = 0x10;
        DAT_005359dc = 0;
        DAT_005359e4 = 0;
        iVar4 = (**(code **)(*DAT_00535a0c + 0x10))(DAT_00535a0c,&DAT_005359d8,&DAT_0052ae98,0);
        if (iVar4 < 0) {
          return puVar3;
        }
        if (DAT_0052ae98 == (int *)0x0) {
          return puVar3;
        }
        (**(code **)(*DAT_0052ae98 + 0x1c))(DAT_0052ae98,&stack0xffffffb4);
        (**(code **)(*DAT_0052ae98 + 0x18))(DAT_0052ae98,&stack0xffffffc4,&stack0xffffffb8);
        return puVar3;
      }
      uType = 0x40;
      lpText = s_Failed_to_create_RSX_object___ru_0052af3c;
      hWnd = (HWND)*piVar2;
    }
    MessageBoxA(hWnd,lpText,s_Error_0052af34,uType);
  }
  return (undefined1 *)0x0;
}


