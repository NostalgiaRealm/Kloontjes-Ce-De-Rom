
/* ==== FUN_10001d42 @ 10001d42 ==== 
 * signature: undefined __thiscall FUN_10001d42(void * this, LPCSTR param_1)
 * body: 10001d42-10001d82
 */

void __thiscall FUN_10001d42(void *this,LPCSTR param_1)

{
  int iVar1;
  HRSRC hResInfo;
  HGLOBAL pvVar2;
  LPCSTR lpType;
  
  FUN_10001cc4((int)this);
  lpType = (LPCSTR)0x2;
  iVar1 = FUN_10011bf8();
  hResInfo = FindResourceA(*(HMODULE *)(iVar1 + 0xc),param_1,lpType);
  if (hResInfo != (HRSRC)0x0) {
    iVar1 = FUN_10011bf8();
    pvVar2 = LoadResource(*(HMODULE *)(iVar1 + 0xc),hResInfo);
    if (pvVar2 != (HGLOBAL)0x0) {
      FUN_10001d83(this,pvVar2,1);
    }
  }
  return;
}


