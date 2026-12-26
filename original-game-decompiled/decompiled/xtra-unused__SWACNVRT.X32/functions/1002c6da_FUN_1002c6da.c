
/* ==== FUN_1002c6da @ 1002c6da ==== 
 * signature: uint __cdecl FUN_1002c6da(HANDLE param_1, uint param_2)
 * body: 1002c6da-1002c767
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_1002c6da(HANDLE param_1,uint param_2)

{
  DWORD DVar1;
  uint uVar2;
  byte bVar3;
  
  bVar3 = 0;
  if ((param_2 & 8) != 0) {
    bVar3 = 0x20;
  }
  if ((param_2 & 0x4000) != 0) {
    bVar3 = bVar3 | 0x80;
  }
  DVar1 = GetFileType(param_1);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    FUN_1002c4c2(DVar1);
    uVar2 = 0xffffffff;
  }
  else {
    if (DVar1 == 2) {
      bVar3 = bVar3 | 0x40;
    }
    else if (DVar1 == 3) {
      bVar3 = bVar3 | 8;
    }
    uVar2 = FUN_1002c545();
    if (uVar2 == 0xffffffff) {
      _DAT_1008cd0c = 0x18;
      _DAT_1008cd10 = 0;
      uVar2 = 0xffffffff;
    }
    else {
      FUN_1002c588(uVar2,param_1);
      (&DAT_1008d300)[uVar2] = bVar3 | 1;
    }
  }
  return uVar2;
}


