
/* ==== FUN_004d8582 @ 004d8582 ==== 
 * signature: undefined __stdcall FUN_004d8582(HDC param_1, HGDIOBJ param_2)
 * body: 004d8582-004d85f1
 */

void FUN_004d8582(HDC param_1,HGDIOBJ param_2)

{
  HGDIOBJ h;
  
  if (param_2 == (HGDIOBJ)0x0) {
    if (param_1 != (HDC)0x0) {
      h = GetStockObject(0xe);
      param_2 = SelectObject(param_1,h);
    }
    if (param_2 == (HGDIOBJ)0x0) {
      return;
    }
  }
  if (((((param_2 != (HGDIOBJ)0x0) && (param_2 != DAT_00527150)) && (param_2 != DAT_00527160)) &&
      ((param_2 != DAT_00527120 && (param_2 != DAT_00527130)))) &&
     ((DAT_00527100 != param_2 && ((DAT_00527110 != param_2 && (param_2 != DAT_00527140)))))) {
    DeleteObject(param_2);
  }
  return;
}


