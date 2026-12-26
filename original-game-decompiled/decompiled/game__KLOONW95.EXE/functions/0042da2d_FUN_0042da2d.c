
/* ==== FUN_0042da2d @ 0042da2d ==== 
 * signature: undefined __stdcall FUN_0042da2d(HDC param_1, short param_2, short param_3, short param_4, short param_5)
 * body: 0042da2d-0042da86
 */

void FUN_0042da2d(HDC param_1,short param_2,short param_3,short param_4,short param_5)

{
  int x;
  int y;
  
  y = (int)param_3;
  x = (int)param_2;
  MoveToEx(param_1,x,y,(LPPOINT)0x0);
  LineTo(param_1,x,(int)param_5);
  LineTo(param_1,(int)param_4,(int)param_5);
  LineTo(param_1,(int)param_4,y);
  LineTo(param_1,x,y);
  return;
}


