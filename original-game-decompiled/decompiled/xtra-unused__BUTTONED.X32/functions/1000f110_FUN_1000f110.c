
/* ==== FUN_1000f110 @ 1000f110 ==== 
 * signature: undefined __cdecl FUN_1000f110(char * param_1)
 * body: 1000f110-1000f135
 */

void __cdecl FUN_1000f110(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = (char *)FUN_1000e990(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}


