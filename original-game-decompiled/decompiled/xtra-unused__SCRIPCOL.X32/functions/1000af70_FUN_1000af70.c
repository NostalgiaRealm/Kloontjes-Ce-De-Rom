
/* ==== FUN_1000af70 @ 1000af70 ==== 
 * signature: undefined4 __cdecl FUN_1000af70(uint param_1)
 * body: 1000af70-1000b011
 */

undefined4 __cdecl FUN_1000af70(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_10016be0 <= param_1) {
LAB_1000affe:
    piVar4 = FUN_1000bb80();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_10016c20 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_1000affe;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_1000be40(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_1000afef;
    puVar3 = FUN_1000bb90();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_1000bb80();
  *piVar4 = 9;
LAB_1000afef:
  __unlock_fhandle(param_1);
  return uVar6;
}


