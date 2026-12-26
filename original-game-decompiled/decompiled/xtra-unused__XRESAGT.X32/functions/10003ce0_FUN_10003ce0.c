
/* ==== FUN_10003ce0 @ 10003ce0 ==== 
 * signature: undefined4 __cdecl FUN_10003ce0(uint param_1)
 * body: 10003ce0-10003d81
 */

undefined4 __cdecl FUN_10003ce0(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_10008150 <= param_1) {
LAB_10003d6e:
    piVar4 = FUN_100040d0();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_10008160 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_10003d6e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_10004230(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_10003d5f;
    puVar3 = FUN_100040e0();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_100040d0();
  *piVar4 = 9;
LAB_10003d5f:
  __unlock_fhandle(param_1);
  return uVar6;
}


