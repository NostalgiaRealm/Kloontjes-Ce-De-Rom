
/* ==== FUN_100326b0 @ 100326b0 ==== 
 * signature: undefined __cdecl FUN_100326b0(char * param_1)
 * body: 100326b0-100326d5
 */

void __cdecl FUN_100326b0(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = (char *)FUN_100262a0(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}


