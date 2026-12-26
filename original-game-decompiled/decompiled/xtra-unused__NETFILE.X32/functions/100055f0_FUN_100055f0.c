
/* ==== FUN_100055f0 @ 100055f0 ==== 
 * signature: undefined4 __stdcall FUN_100055f0(int param_1, int param_2, int param_3)
 * body: 100055f0-10005657
 */

undefined4 FUN_100055f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(char *)(iVar1 + 0x68) != '\0') || (*(char *)(iVar1 + 0x78) != '\0')) {
    return 0x80040051;
  }
  if (param_2 != 2) {
    return 0x80040055;
  }
  if (param_3 != 0) {
    return 0x80040056;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  *(undefined1 *)(iVar1 + 0x68) = 1;
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  *(undefined4 *)(iVar1 + 0x70) = 0;
  *(undefined1 *)(iVar1 + 0x78) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  return 0;
}


