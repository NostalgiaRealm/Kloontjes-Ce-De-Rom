
/* ==== FUN_0043f6b7 @ 0043f6b7 ==== 
 * signature: LRESULT __stdcall FUN_0043f6b7(HWND param_1, uint param_2, WPARAM param_3, LPRECT param_4)
 * body: 0043f6b7-0043f74d
 */

LRESULT FUN_0043f6b7(HWND param_1,uint param_2,WPARAM param_3,LPRECT param_4)

{
  int iVar1;
  LRESULT LVar2;
  HWND pHVar3;
  LPRECT ptVar4;
  
  iVar1 = FUN_0043f59d(param_1,param_2,param_3,(uint)param_4);
  if (iVar1 == 0) {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 != 0xf4) {
      if (param_2 < 0x100) {
LAB_0043f702:
        LVar2 = FUN_0043f411(DAT_005370cc,param_1,param_2,param_3,(LPARAM)param_4);
        return LVar2;
      }
      if (param_2 < 0x103) {
        ptVar4 = param_4;
        pHVar3 = GetParent(param_1);
        FUN_00457360(pHVar3,param_2,param_3,(uint)ptVar4);
      }
      else {
        if ((param_2 < 0x200) || (0x202 < param_2)) goto LAB_0043f702;
        pHVar3 = FUN_0043f274(param_1,(uint *)&param_4);
        FUN_004579f5(pHVar3,param_2,param_3,param_4);
      }
    }
  }
  return 0;
}


