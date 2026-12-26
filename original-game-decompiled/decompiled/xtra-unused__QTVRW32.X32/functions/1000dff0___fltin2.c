
/* ==== __fltin2 @ 1000dff0 ==== 
 * signature: FLT __cdecl __fltin2(FLT _Flt, char * _Str, _locale_t _Locale)
 * body: 1000dff0-1000e085
 * note: Library Function - Single Match  __fltin2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fltin2
   
   Library: Visual Studio 1998 Release */

FLT __cdecl __fltin2(FLT _Flt,char *_Str,_locale_t _Locale)

{
  uint uVar1;
  INTRNCVT_STATUS IVar2;
  uint uVar3;
  _CRT_DOUBLE local_18;
  char *local_10;
  _LDBL12 local_c;
  
  uVar3 = 0;
  uVar1 = ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  if ((uVar1 & 4) == 0) {
    IVar2 = __ld12tod(&local_c,&local_18);
    if (((uVar1 & 2) != 0) || (IVar2 == INTRNCVT_OVERFLOW)) {
      uVar3 = 0x80;
    }
    if (((uVar1 & 1) != 0) || (IVar2 == INTRNCVT_UNDERFLOW)) {
      uVar3 = uVar3 | 0x100;
    }
  }
  else {
    local_18.x._0_4_ = 0;
    local_18.x._4_4_ = 0;
    uVar3 = 0x200;
  }
  _Flt->flags = uVar3;
  _Flt->nbytes = (int)local_10 - (int)_Str;
  *(undefined4 *)((int)&_Flt->dval + 4) = local_18.x._4_4_;
  *(undefined4 *)&_Flt->dval = local_18.x._0_4_;
  return _Flt;
}


