
/* ==== FUN_1002c9d0 @ 1002c9d0 ==== 
 * signature: undefined __cdecl FUN_1002c9d0(char * param_1)
 * body: 1002c9d0-1002c9f5
 */

void __cdecl FUN_1002c9d0(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = _malloc(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}


