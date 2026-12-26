
/* ==== FUN_0048a157 @ 0048a157 ==== 
 * signature: int __stdcall FUN_0048a157(void)
 * body: 0048a157-0048a1aa
 */

int FUN_0048a157(void)

{
  char cVar1;
  char *_Str;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  
  iVar4 = 0;
  if (DAT_00531a4a == (uint *)0x0) {
    iVar4 = 0;
  }
  else {
    _Str = (char *)FUN_005038de(DAT_00531a4a);
    cVar1 = *_Str;
    while (cVar1 != '\0') {
      iVar4 = iVar4 + 1;
      sVar2 = _strlen(_Str);
      sVar3 = _strlen(_Str + sVar2 + 1);
      _Str = _Str + sVar2 + 1 + sVar3 + 1;
      cVar1 = *_Str;
    }
    FUN_00503904(DAT_00531a4a);
  }
  return iVar4;
}


