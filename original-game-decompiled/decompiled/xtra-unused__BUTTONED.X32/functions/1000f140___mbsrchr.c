
/* ==== __mbsrchr @ 1000f140 ==== 
 * signature: uchar * __cdecl __mbsrchr(uchar * _Str, uint _Ch)
 * body: 1000f140-1000f1c3
 * note: Library Function - Single Match  __mbsrchr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbsrchr
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl __mbsrchr(uchar *_Str,uint _Ch)

{
  byte bVar1;
  uchar *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = (byte *)0x0;
  if (DAT_10024ec4 == 0) {
    puVar2 = (uchar *)_strrchr((char *)_Str,_Ch);
    return puVar2;
  }
  __lock(0x19);
  do {
    bVar1 = *_Str;
    if ((*(byte *)((int)&DAT_10024dc0 + bVar1 + 1) & 4) == 0) {
      pbVar4 = _Str;
      if (bVar1 == _Ch) {
LAB_1000f1aa:
        pbVar3 = _Str;
        pbVar4 = pbVar3;
      }
    }
    else {
      pbVar4 = _Str + 1;
      if (_Str[1] == 0) {
        _Str = pbVar4;
        if (pbVar3 == (byte *)0x0) goto LAB_1000f1aa;
      }
      else if (CONCAT11(bVar1,_Str[1]) == _Ch) {
        pbVar3 = _Str;
      }
    }
    _Str = pbVar4 + 1;
    if (*pbVar4 == 0) {
      FUN_1000fa30(0x19);
      return pbVar3;
    }
  } while( true );
}


