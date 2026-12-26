
/* ==== FUN_1000565b @ 1000565b ==== 
 * signature: void * __cdecl FUN_1000565b(int * param_1, int param_2, int param_3)
 * body: 1000565b-100056e4
 */

void * __cdecl FUN_1000565b(int *param_1,int param_2,int param_3)

{
  void *_Dst;
  uint _Size;
  
  _Dst = FUN_1000fc25(param_1,param_3 * param_2);
  _Size = param_3 * param_2;
  if (_Size < 0x8000) {
    _memset(_Dst,0,_Size);
  }
  else {
    _memset(_Dst,0,0x8000);
    _memset((void *)((int)_Dst + 0x8000),0,_Size - 0x8000);
  }
  return _Dst;
}


