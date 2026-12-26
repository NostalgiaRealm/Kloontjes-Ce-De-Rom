
/* ==== FUN_10037250 @ 10037250 ==== 
 * signature: undefined4 __cdecl FUN_10037250(uint param_1)
 * body: 10037250-100372f1
 */

undefined4 __cdecl FUN_10037250(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_100448c0 <= param_1) {
LAB_100372de:
    piVar4 = FUN_100373c0();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_100448d0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_100372de;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_10037480(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_100372cf;
    puVar3 = FUN_100373d0();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_100373c0();
  *piVar4 = 9;
LAB_100372cf:
  __unlock_fhandle(param_1);
  return uVar6;
}


