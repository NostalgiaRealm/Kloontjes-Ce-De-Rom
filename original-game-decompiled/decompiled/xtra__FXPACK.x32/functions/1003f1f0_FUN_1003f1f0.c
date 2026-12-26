
/* ==== FUN_1003f1f0 @ 1003f1f0 ==== 
 * signature: undefined __cdecl FUN_1003f1f0(char * param_1)
 * body: 1003f1f0-1003f215
 */

void __cdecl FUN_1003f1f0(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = (char *)FUN_100334e0(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}


