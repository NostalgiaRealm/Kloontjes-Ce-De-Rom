
/* ==== FUN_1000f8b0 @ 1000f8b0 ==== 
 * signature: undefined __cdecl FUN_1000f8b0(char * param_1)
 * body: 1000f8b0-1000f8d5
 */

void __cdecl FUN_1000f8b0(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = (char *)FUN_1000b0c0(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}


