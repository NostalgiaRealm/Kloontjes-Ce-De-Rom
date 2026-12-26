
/* ==== FUN_1000fb90 @ 1000fb90 ==== 
 * signature: void * __cdecl FUN_1000fb90(int param_1)
 * body: 1000fb90-1000fc03
 */

void * __cdecl FUN_1000fb90(int param_1)

{
  void *_Dst;
  size_t local_c;
  
  if (param_1 == 2) {
    local_c = 0x94;
  }
  else {
    if (param_1 != 1) {
      return (void *)0x0;
    }
    local_c = 0x1ac;
  }
  _Dst = _malloc(local_c);
  if (_Dst != (void *)0x0) {
    _memset(_Dst,0,local_c);
  }
  return _Dst;
}


