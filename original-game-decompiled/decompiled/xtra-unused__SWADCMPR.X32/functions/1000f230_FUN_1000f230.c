
/* ==== FUN_1000f230 @ 1000f230 ==== 
 * signature: undefined __cdecl FUN_1000f230(char * param_1)
 * body: 1000f230-1000f255
 */

void __cdecl FUN_1000f230(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = (char *)FUN_10009cc0(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}


