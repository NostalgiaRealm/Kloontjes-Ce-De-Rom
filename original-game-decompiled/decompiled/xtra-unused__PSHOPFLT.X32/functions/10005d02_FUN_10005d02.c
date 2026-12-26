
/* ==== FUN_10005d02 @ 10005d02 ==== 
 * signature: undefined __cdecl FUN_10005d02(int param_1)
 * body: 10005d02-10005e8f
 */

void __cdecl FUN_10005d02(int param_1)

{
  int iVar1;
  HGLOBAL pvVar2;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (*(int *)(iVar1 + 0xd0) != 0) {
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0xd0));
    GlobalUnlock(pvVar2);
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0xd0));
    GlobalFree(pvVar2);
    *(undefined4 *)(iVar1 + 0xd0) = 0;
  }
  if (*(int *)(iVar1 + 0xc0) != 0) {
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0xc0));
    GlobalUnlock(pvVar2);
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0xc0));
    GlobalFree(pvVar2);
    *(undefined4 *)(iVar1 + 0xc0) = 0;
  }
  if (*(int *)(iVar1 + 0xc4) != 0) {
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0xc4));
    GlobalUnlock(pvVar2);
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0xc4));
    GlobalFree(pvVar2);
    *(undefined4 *)(iVar1 + 0xc4) = 0;
  }
  if (*(int *)(iVar1 + 0x13c) != 0) {
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0x13c));
    GlobalUnlock(pvVar2);
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0x13c));
    GlobalFree(pvVar2);
    *(undefined4 *)(iVar1 + 0x13c) = 0;
  }
  if (*(int *)(iVar1 + 0x140) != 0) {
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0x140));
    GlobalUnlock(pvVar2);
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + 0x140));
    GlobalFree(pvVar2);
    *(undefined4 *)(iVar1 + 0x140) = 0;
  }
  return;
}


