
/* ==== FUN_00427544 @ 00427544 ==== 
 * signature: void * __stdcall FUN_00427544(undefined4 param_1)
 * body: 00427544-0042757f
 */

void * FUN_00427544(undefined4 param_1)

{
  void *_Dst;
  void *pvVar1;
  
  _Dst = (void *)FUN_0050382e(0xac,1);
  pvVar1 = (void *)0x0;
  if (_Dst != (void *)0x0) {
    _memset(_Dst,0,0xac);
    *(undefined1 *)((int)_Dst + 0x82) = 1;
    *(undefined4 *)((int)_Dst + 8) = param_1;
    pvVar1 = _Dst;
  }
  return pvVar1;
}


