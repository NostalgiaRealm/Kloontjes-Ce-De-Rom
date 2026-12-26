
/* ==== FUN_10022c62 @ 10022c62 ==== 
 * signature: uint __thiscall FUN_10022c62(void * this, LPCSTR param_1, LPCSTR param_2, undefined4 param_3)
 * body: 10022c62-10022cde
 */

uint __thiscall FUN_10022c62(void *this,LPCSTR param_1,LPCSTR param_2,undefined4 param_3)

{
  HKEY hKey;
  uint uVar1;
  LSTATUS LVar2;
  CHAR local_14 [16];
  
  if (*(int *)((int)this + 0x74) == 0) {
    wsprintfA(local_14,&DAT_10034e3c,param_3);
    uVar1 = WritePrivateProfileStringA(param_1,param_2,local_14,*(LPCSTR *)((int)this + 0x84));
  }
  else {
    hKey = FUN_10028b98(this,param_1);
    if (hKey == (HKEY)0x0) {
      uVar1 = 0;
    }
    else {
      LVar2 = RegSetValueExA(hKey,param_2,0,4,(BYTE *)&param_3,4);
      RegCloseKey(hKey);
      uVar1 = (uint)(LVar2 == 0);
    }
  }
  return uVar1;
}


