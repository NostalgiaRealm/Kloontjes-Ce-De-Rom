
/* ==== __ld12tod @ 10011150 ==== 
 * signature: INTRNCVT_STATUS __cdecl __ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 10011150-10011167
 * note: Library Function - Single Match  __ld12tod  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ld12tod
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl __ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_1001a6e0);
  return IVar1;
}


