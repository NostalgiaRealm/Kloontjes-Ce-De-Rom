
/* ==== FUN_1000ec50 @ 1000ec50 ==== 
 * signature: uint __cdecl FUN_1000ec50(HANDLE param_1, uint param_2)
 * body: 1000ec50-1000ed03
 */

uint __cdecl FUN_1000ec50(HANDLE param_1,uint param_2)

{
  DWORD DVar1;
  uint _Filehandle;
  int *piVar2;
  ulong *puVar3;
  byte bVar4;
  
  bVar4 = 0;
  if ((param_2 & 8) != 0) {
    bVar4 = 0x20;
  }
  if ((param_2 & 0x4000) != 0) {
    bVar4 = bVar4 | 0x80;
  }
  DVar1 = GetFileType(param_1);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    __dosmaperr(DVar1);
    return 0xffffffff;
  }
  if (DVar1 == 2) {
    bVar4 = bVar4 | 0x40;
  }
  else if (DVar1 == 3) {
    bVar4 = bVar4 | 8;
  }
  _Filehandle = __alloc_osfhnd();
  if (_Filehandle == 0xffffffff) {
    piVar2 = FUN_1000e1b0();
    *piVar2 = 0x18;
    puVar3 = FUN_1000e1c0();
    *puVar3 = 0;
    return 0xffffffff;
  }
  FUN_1000eab0(_Filehandle,param_1);
  *(byte *)(*(int *)((int)&DAT_100190a0 + ((int)(_Filehandle & 0xffffffe7) >> 3)) + 4 +
           (_Filehandle & 0x1f) * 0x24) = bVar4 | 1;
  __unlock_fhandle(_Filehandle);
  return _Filehandle;
}


