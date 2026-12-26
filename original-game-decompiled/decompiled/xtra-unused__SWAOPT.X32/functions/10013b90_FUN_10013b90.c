
/* ==== FUN_10013b90 @ 10013b90 ==== 
 * signature: undefined __cdecl FUN_10013b90(char * param_1)
 * body: 10013b90-10013bb5
 */

void __cdecl FUN_10013b90(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = (char *)FUN_1000f140(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}


