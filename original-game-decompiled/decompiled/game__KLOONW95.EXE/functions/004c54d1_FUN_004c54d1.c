
/* ==== FUN_004c54d1 @ 004c54d1 ==== 
 * signature: HGDIOBJ __stdcall FUN_004c54d1(HDC param_1, HGDIOBJ param_2)
 * body: 004c54d1-004c550b
 */

HGDIOBJ FUN_004c54d1(HDC param_1,HGDIOBJ param_2)

{
  HGDIOBJ pvVar1;
  
  if ((param_1 != (HDC)0x0) && (param_2 != (HGDIOBJ)0x0)) {
    if ((DAT_0052ad98 != param_1) || (DAT_00537420 != 3)) {
      pvVar1 = SelectObject(param_1,param_2);
      return pvVar1;
    }
    SelectObject(param_1,param_2);
  }
  return (HGDIOBJ)0x0;
}


