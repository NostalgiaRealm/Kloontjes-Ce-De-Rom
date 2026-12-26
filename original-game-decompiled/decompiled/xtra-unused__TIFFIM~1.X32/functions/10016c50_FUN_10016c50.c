
/* ==== FUN_10016c50 @ 10016c50 ==== 
 * signature: undefined4 * __stdcall FUN_10016c50(void)
 * body: 10016c50-10016d30
 */

undefined4 * FUN_10016c50(void)

{
  void *_File;
  undefined4 uVar1;
  int iVar2;
  int _Index;
  undefined4 *puVar3;
  
  _Index = 0;
  puVar3 = (undefined4 *)0x0;
  __lock(2);
  if (0 < DAT_10033c60) {
    iVar2 = 0;
    do {
      _File = *(void **)(DAT_10032c5c + iVar2);
      if (_File == (void *)0x0) {
        uVar1 = FUN_1001a720(0x38);
        *(undefined4 *)(DAT_10032c5c + _Index * 4) = uVar1;
        iVar2 = *(int *)(DAT_10032c5c + _Index * 4);
        if (iVar2 != 0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x20));
          EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10032c5c + _Index * 4) + 0x20));
          puVar3 = *(undefined4 **)(DAT_10032c5c + _Index * 4);
        }
        break;
      }
      if ((*(uint *)((int)_File + 0xc) & 0x83) == 0) {
        FID_conflict___lock_file2(_Index,_File);
        if ((*(uint *)((int)*(void **)(DAT_10032c5c + iVar2) + 0xc) & 0x83) == 0) {
          puVar3 = *(undefined4 **)(DAT_10032c5c + _Index * 4);
          break;
        }
        FID_conflict___lock_file2(_Index,*(void **)(DAT_10032c5c + iVar2));
      }
      iVar2 = iVar2 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_10033c60);
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    puVar3[7] = 0;
    puVar3[4] = 0xffffffff;
  }
  FUN_100159c0(2);
  return puVar3;
}


