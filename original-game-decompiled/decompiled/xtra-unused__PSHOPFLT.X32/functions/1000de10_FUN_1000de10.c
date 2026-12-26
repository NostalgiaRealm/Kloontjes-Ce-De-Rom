
/* ==== FUN_1000de10 @ 1000de10 ==== 
 * signature: undefined1 __stdcall FUN_1000de10(void)
 * body: 1000de10-1000de65
 */

undefined1 FUN_1000de10(void)

{
  int *local_10;
  HRESULT local_c;
  undefined1 local_8;
  
  local_10 = (int *)0x0;
  local_8 = 0;
  local_c = CoCreateInstance((IID *)&DAT_1001d580,(LPUNKNOWN)0x0,1,(IID *)&DAT_1001d760,&local_10);
  if (-1 < local_c) {
    (**(code **)(*local_10 + 8))(local_10);
    local_8 = 1;
  }
  return local_8;
}


