
/* ==== FUN_004e1b39 @ 004e1b39 ==== 
 * signature: undefined4 * __stdcall FUN_004e1b39(void)
 * body: 004e1b39-004e1daf
 */

undefined4 * FUN_004e1b39(void)

{
  int iVar1;
  HANDLE pvVar2;
  int iVar3;
  DWORD DVar4;
  undefined4 *lpParameter;
  int *piVar5;
  undefined4 *puVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  DWORD dwLanguageId;
  LPSTR lpBuffer;
  DWORD nSize;
  va_list *Arguments;
  
  FUN_00511c6c();
  iVar3 = *(int *)(unaff_EBP + 0xc);
  iVar1 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x14))
                    (*(int **)(unaff_EBP + 8),iVar3,(int)lpParameter + 0xc2,0);
  *(int *)((int)lpParameter + 0xe6) = iVar1;
  if (-1 < iVar1) {
    piVar5 = (int *)(iVar3 + 0xc);
    *(undefined2 *)(lpParameter + 0x1e) = *(undefined2 *)(*piVar5 + 0xe);
    lpParameter[0x1d] = *(undefined4 *)(*piVar5 + 4);
    *(undefined4 *)((int)lpParameter + 0x7a) = *(undefined4 *)(*piVar5 + 8);
    *(undefined4 *)((int)lpParameter + 0xb2) = 0x3f800000;
    *(undefined4 *)((int)lpParameter + 0xaa) = 0x18;
    *(undefined4 *)((int)lpParameter + 0xae) = 0x3f800000;
    *(undefined4 *)((int)lpParameter + 0xba) = 0x41a00000;
    *(undefined4 *)((int)lpParameter + 0xb6) = 0x41a00000;
    *(undefined4 *)((int)lpParameter + 0xbe) = 0x3f800000;
    (**(code **)(**(int **)((int)lpParameter + 0xc2) + 0x30))
              (*(int **)((int)lpParameter + 0xc2),(undefined4 *)((int)lpParameter + 0xaa));
    *(undefined4 *)((int)lpParameter + 0x7e) = 0;
    *(undefined4 *)((int)lpParameter + 0x82) = 0;
    *(undefined4 *)((int)lpParameter + 0x86) = 0;
    (**(code **)(**(int **)((int)lpParameter + 0xc2) + 0x40))
              (*(int **)((int)lpParameter + 0xc2),(int)lpParameter + 0x7e);
    *(undefined4 *)((int)lpParameter + 0x7e) = 0;
    *(undefined4 *)((int)lpParameter + 0x82) = 0;
    *(undefined4 *)((int)lpParameter + 0x86) = 0x3f800000;
    (**(code **)(**(int **)((int)lpParameter + 0xc2) + 0x38))
              (*(int **)((int)lpParameter + 0xc2),(int)lpParameter + 0x7e);
    puVar6 = (undefined4 *)((int)lpParameter + 0xc6);
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
      *puVar6 = pvVar2;
      if (pvVar2 == (HANDLE)0x0) {
        MessageBoxA((HWND)0x0,s_Error_0052af34,s_Error_creating_events_0052af7c,0x2000);
        goto LAB_004e1c7c;
      }
      puVar6 = puVar6 + 1;
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
    } while (*(uint *)(unaff_EBP + -0x10) < 5);
    lpParameter[1] = 0;
    *lpParameter = 0;
    iVar3 = FUN_0050bb40(0x48);
    *(int *)(unaff_EBP + -0x10) = iVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      *(undefined4 *)(iVar3 + 0x28) = 0;
      *(undefined4 *)(iVar3 + 0x30) = 0;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      *(undefined4 *)(iVar3 + 0x44) = 0;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    lpParameter[0x16] = iVar3;
    iVar3 = FUN_0050bb40(0x48);
    *(int *)(unaff_EBP + -0x14) = iVar3;
    *(undefined4 *)(unaff_EBP + -4) = 1;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      *(undefined4 *)(iVar3 + 0x28) = 0;
      *(undefined4 *)(iVar3 + 0x30) = 0;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      *(undefined4 *)(iVar3 + 0x44) = 0;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    lpParameter[0x17] = iVar3;
    _memset(lpParameter + 2,0,0x28);
    lpParameter[4] = 0;
    lpParameter[5] = 0;
    lpParameter[2] = 0x28;
    _memset(lpParameter + 0xc,0,0x28);
    lpParameter[0xe] = 0;
    lpParameter[0xf] = 0;
    lpParameter[6] = *(undefined4 *)((int)lpParameter + 0xd2);
    lpParameter[0x10] = *(undefined4 *)((int)lpParameter + 0xd6);
    lpParameter[0x18] = 0;
    lpParameter[0xc] = 0x28;
    pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,4000,FUN_004e239b,lpParameter,4,
                          (LPDWORD)((int)lpParameter + 0xa6));
    *(HANDLE *)((int)lpParameter + 0xa2) = pvVar2;
    lpParameter[0x19] = 0;
    lpParameter[0x1a] = 0;
    lpParameter[0x1b] = 1;
    lpParameter[0x1c] = 1;
    if (*(int *)((int)lpParameter + 0xa6) == 0) {
      Arguments = (va_list *)0x0;
      lpBuffer = (LPSTR)(unaff_EBP + -0x10);
      nSize = 0;
      dwLanguageId = 0x400;
      DVar4 = GetLastError();
      FormatMessageA(0x1100,(LPCVOID)0x0,DVar4,dwLanguageId,lpBuffer,nSize,Arguments);
      MessageBoxA((HWND)0x0,*(LPCSTR *)(unaff_EBP + -0x10),s_GetLastError_0052af6c,0x40);
      LocalFree(*(HLOCAL *)(unaff_EBP + -0x10));
    }
    DVar4 = timeGetTime();
    *(DWORD *)((int)lpParameter + 0xde) = DVar4;
  }
LAB_004e1c7c:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return lpParameter;
}


