
/* ==== FUN_10001cff @ 10001cff ==== 
 * signature: undefined __thiscall FUN_10001cff(void * this, ushort param_1)
 * body: 10001cff-10001d41
 */

void __thiscall FUN_10001cff(void *this,ushort param_1)

{
  LPCSTR lpName;
  int iVar1;
  HRSRC hResInfo;
  HGLOBAL pvVar2;
  LPCSTR lpType;
  
  FUN_10001cc4((int)this);
  lpName = (LPCSTR)(uint)param_1;
  lpType = (LPCSTR)0x2;
  iVar1 = FUN_10011bf8();
  hResInfo = FindResourceA(*(HMODULE *)(iVar1 + 0xc),lpName,lpType);
  if (hResInfo != (HRSRC)0x0) {
    iVar1 = FUN_10011bf8();
    pvVar2 = LoadResource(*(HMODULE *)(iVar1 + 0xc),hResInfo);
    if (pvVar2 != (HGLOBAL)0x0) {
      FUN_10001d83(this,pvVar2,1);
    }
  }
  return;
}


