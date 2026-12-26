
/* ==== FUN_0043f080 @ 0043f080 ==== 
 * signature: undefined4 __stdcall FUN_0043f080(HCURSOR param_1)
 * body: 0043f080-0043f1fb
 */

undefined4 FUN_0043f080(HCURSOR param_1)

{
  POINT Point;
  POINT pt;
  bool bVar1;
  undefined4 uVar2;
  HWND pHVar3;
  int iVar4;
  BOOL BVar5;
  ushort uVar6;
  uint uVar7;
  tagRECT local_24;
  int local_14;
  tagPOINT local_10;
  HWND local_8;
  
  if (param_1 == (HCURSOR)0x0) {
    uVar2 = 0;
  }
  else if ((param_1 == DAT_00527ea4) && (DAT_00527ea8 != 0)) {
    uVar2 = 1;
  }
  else {
    local_10.x = (LONG)DAT_00536f88._2_2_;
    local_10.y = (LONG)(short)DAT_00536f88;
    Point.y = local_10.y;
    Point.x = local_10.x;
    local_8 = WindowFromPoint(Point);
    pHVar3 = GetParent(local_8);
    bVar1 = false;
    iVar4 = FUN_0043eff3(local_8,pHVar3,&local_8,&local_14);
    if (local_14 != 0) {
      ScreenToClient(local_8,&local_10);
      GetClientRect(local_8,&local_24);
      pt.y = local_10.y;
      pt.x = local_10.x;
      BVar5 = PtInRect(&local_24,pt);
      if ((BVar5 != 0) || (DAT_005280ac != 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        bVar1 = true;
        if (((((iVar4 != 0) && ((*(byte *)(**(int **)(iVar4 + 0x82) + 0x15) & 0x10) != 0)) &&
             (local_24.right - DAT_005277a0 < local_10.x)) &&
            ((local_24.bottom - DAT_005277a4 < local_10.y && (local_10.x <= local_24.right)))) &&
           (local_10.y <= local_24.bottom)) {
          bVar1 = false;
        }
        if (bVar1) {
          SetCursor(param_1);
          if ((DAT_00527ea4 != (HCURSOR)0x0) && (param_1 != DAT_00527ea4)) {
            iVar4 = FUN_0040fdf0((int)DAT_00527ea4);
            if (iVar4 == 0) {
              DestroyCursor(DAT_00527ea4);
            }
          }
          DAT_00527ea8 = 1;
          DAT_00527ea4 = param_1;
        }
      }
    }
    uVar7 = 0;
    do {
      local_8 = (HWND)(&DAT_00527eb0)[uVar7];
      if (local_8 != (HWND)0x0) {
        SetClassLongA(local_8,-0xc,(LONG)param_1);
      }
      uVar6 = (short)uVar7 + 1;
      uVar7 = (uint)uVar6;
    } while (uVar6 < 3);
    uVar2 = 1;
  }
  return uVar2;
}


