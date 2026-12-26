
/* ==== FUN_00459d64 @ 00459d64 ==== 
 * signature: char * __stdcall FUN_00459d64(int param_1, size_t * param_2)
 * body: 00459d64-00459da2
 */

char * FUN_00459d64(int param_1,size_t *param_2)

{
  char *_Str;
  uint uVar1;
  size_t sVar2;
  
  _Str = (char *)FUN_004ec90c((char *)(param_1 + 1),'.');
  if ((_Str != (char *)0x0) && (param_2 != (size_t *)0x0)) {
    uVar1 = FUN_004ec90c(_Str,';');
    if (uVar1 == 0) {
      sVar2 = _strlen(_Str);
    }
    else {
      sVar2 = uVar1 - (int)_Str;
    }
    *param_2 = sVar2;
  }
  return _Str;
}


