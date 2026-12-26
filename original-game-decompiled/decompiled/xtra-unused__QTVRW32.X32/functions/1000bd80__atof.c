
/* ==== _atof @ 1000bd80 ==== 
 * signature: double __cdecl _atof(char * _String)
 * body: 1000bd80-1000bdea
 * note: Library Function - Single Match  _atof  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _atof
   
   Library: Visual Studio 1998 Release */

double __cdecl _atof(char *_String)

{
  byte bVar1;
  uint uVar2;
  FLT p_Var3;
  byte *pbVar4;
  _flt local_18;
  
  while( true ) {
    if (DAT_10019784 < 2) {
      uVar2 = *(ushort *)(PTR_DAT_10019578 + (uint)(byte)*_String * 2) & 8;
    }
    else {
      uVar2 = __isctype((uint)(byte)*_String,8);
    }
    if (uVar2 == 0) break;
    _String = _String + 1;
  }
  uVar2 = 0xffffffff;
  pbVar4 = (byte *)_String;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  p_Var3 = __fltin2(&local_18,_String,(_locale_t)(~uVar2 - 1));
  return p_Var3->dval;
}


