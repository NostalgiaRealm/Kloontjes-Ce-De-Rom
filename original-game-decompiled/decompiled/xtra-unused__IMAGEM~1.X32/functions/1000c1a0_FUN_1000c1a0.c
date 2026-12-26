
/* ==== FUN_1000c1a0 @ 1000c1a0 ==== 
 * signature: undefined __cdecl FUN_1000c1a0(char * param_1)
 * body: 1000c1a0-1000c1c5
 */

void __cdecl FUN_1000c1a0(char *param_1)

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


