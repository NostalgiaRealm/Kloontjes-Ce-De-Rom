
/* ==== _fabs @ 10025f60 ==== 
 * signature: double __cdecl _fabs(double _X)
 * body: 10025f60-10026044
 * note: Library Function - Single Match  _fabs  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fabs
   
   Library: Visual Studio 1998 Release */

double __cdecl _fabs(double _X)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  
  uVar2 = __ctrlfp();
  uVar1 = (uint)((ulonglong)_X >> 0x20);
  if ((_X._6_2_ & 0x7ff0) != 0x7ff0) {
    __ctrlfp();
    return ABS(_X);
  }
  iVar3 = __sptype(_X._0_4_,uVar1);
  if (iVar3 == 1) {
    __ctrlfp();
    return _X;
  }
  if (iVar3 == 2) {
    __ctrlfp();
    return -_X;
  }
  if (iVar3 != 3) {
    fVar4 = __except1(8,0x15,_X._0_4_,uVar1,SUB84(_X + 1.0,0),(int)((ulonglong)(_X + 1.0) >> 0x20),
                      uVar2);
    return (double)fVar4;
  }
  fVar4 = __handle_qnan1(0x15,_X._0_4_,uVar1);
  return (double)fVar4;
}


