
/* ==== FUN_10005845 @ 10005845 ==== 
 * signature: void * __cdecl FUN_10005845(int param_1)
 * body: 10005845-1000588b
 */

void * __cdecl FUN_10005845(int param_1)

{
  void *_Dst;
  
  _Dst = FUN_1000fb90(2);
  if (_Dst != (void *)0x0) {
    _memset(_Dst,0,0x94);
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x10;
  }
  return _Dst;
}


