
/* ==== FUN_1001f3b0 @ 1001f3b0 ==== 
 * signature: undefined4 __cdecl FUN_1001f3b0(uint param_1)
 * body: 1001f3b0-1001f476
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1001f3b0(uint param_1)

{
  int *piVar1;
  int iVar2;
  intptr_t iVar3;
  intptr_t iVar4;
  HANDLE hObject;
  BOOL BVar5;
  DWORD DVar6;
  
  if (DAT_1002d1e0 <= param_1) {
    _DAT_1002b28c = 9;
    _DAT_1002b290 = 0;
    return 0xffffffff;
  }
  piVar1 = (int *)((int)&DAT_1002d0e0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar2 = (param_1 & 0x1f) * 8;
  if ((*(byte *)(*piVar1 + 4 + iVar2) & 1) == 0) {
    _DAT_1002b28c = 9;
    _DAT_1002b290 = 0;
    return 0xffffffff;
  }
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar3 = __get_osfhandle(2);
    iVar4 = __get_osfhandle(1);
    if (iVar3 != iVar4) goto LAB_1001f40b;
  }
  else {
LAB_1001f40b:
    hObject = (HANDLE)__get_osfhandle(param_1);
    BVar5 = CloseHandle(hObject);
    if (BVar5 == 0) {
      DVar6 = GetLastError();
      goto LAB_1001f42b;
    }
  }
  DVar6 = 0;
LAB_1001f42b:
  FUN_1001db60(param_1);
  if (DVar6 == 0) {
    *(undefined1 *)(*piVar1 + 4 + iVar2) = 0;
    return 0;
  }
  FUN_1001daf0(DVar6);
  return 0xffffffff;
}


