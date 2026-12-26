
/* ==== FUN_100160d0 @ 100160d0 ==== 
 * signature: undefined __cdecl FUN_100160d0(char * param_1)
 * body: 100160d0-100160f5
 */

void __cdecl FUN_100160d0(char *param_1)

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


