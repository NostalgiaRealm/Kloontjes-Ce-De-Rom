
/* ==== FUN_00456767 @ 00456767 ==== 
 * signature: INT_PTR __stdcall FUN_00456767(HINSTANCE param_1, LPCSTR param_2, DLGPROC param_3)
 * body: 00456767-0045679d
 */

INT_PTR FUN_00456767(HINSTANCE param_1,LPCSTR param_2,DLGPROC param_3)

{
  INT_PTR IVar1;
  
  FUN_00434dcb();
  FUN_0040e434();
  IVar1 = DialogBoxParamA(param_1,param_2,DAT_005371b4,param_3,0);
  FUN_0040e43c();
  FUN_00434dcb();
  return IVar1;
}


