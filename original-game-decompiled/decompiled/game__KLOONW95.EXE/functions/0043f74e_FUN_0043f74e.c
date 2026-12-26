
/* ==== FUN_0043f74e @ 0043f74e ==== 
 * signature: LRESULT __stdcall FUN_0043f74e(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 0043f74e-0043f7e9
 */

LRESULT FUN_0043f74e(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  int iVar1;
  LRESULT LVar2;
  int *piVar3;
  HWND pHVar4;
  LPRECT ptVar5;
  
  iVar1 = FUN_0043f59d(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    if (param_2 == 0x14) {
      LVar2 = 1;
    }
    else {
      if ((((0x1ff < param_2) && (param_2 < 0x203)) &&
          (piVar3 = (int *)FUN_0042fadd(param_1), piVar3 != (int *)0x0)) &&
         (iVar1 = *piVar3, *(char *)(iVar1 + 0x11) != -1)) {
        ptVar5 = (LPRECT)CONCAT22(*(short *)(iVar1 + 8) + (short)(param_4 >> 0x10),
                                  *(short *)(iVar1 + 10) + (short)param_4);
        pHVar4 = GetParent(param_1);
        FUN_004579f5(pHVar4,param_2,param_3,ptVar5);
        return 0;
      }
      LVar2 = FUN_0043f411(DAT_005370cc,param_1,param_2,param_3,param_4);
    }
  }
  else {
    LVar2 = 0;
  }
  return LVar2;
}


