
/* ==== FUN_0045679e @ 0045679e ==== 
 * signature: INT_PTR __stdcall FUN_0045679e(HINSTANCE param_1, LPCSTR param_2, DLGPROC param_3, LPARAM param_4)
 * body: 0045679e-004567d6
 */

INT_PTR FUN_0045679e(HINSTANCE param_1,LPCSTR param_2,DLGPROC param_3,LPARAM param_4)

{
  INT_PTR IVar1;
  
  FUN_00434dcb();
  FUN_0040e434();
  IVar1 = DialogBoxParamA(param_1,param_2,DAT_005371b4,param_3,param_4);
  FUN_0040e43c();
  FUN_00434dcb();
  return IVar1;
}


