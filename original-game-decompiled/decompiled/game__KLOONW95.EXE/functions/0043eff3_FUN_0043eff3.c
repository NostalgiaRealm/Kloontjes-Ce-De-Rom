
/* ==== FUN_0043eff3 @ 0043eff3 ==== 
 * signature: int __stdcall FUN_0043eff3(HWND param_1, HWND param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0043eff3-0043f07f
 */

int FUN_0043eff3(HWND param_1,HWND param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  HWND pHVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int local_8;
  int iVar3;
  
  local_8 = 0;
  *param_4 = 0;
  if ((param_1 != DAT_005371b4) && (param_1 != DAT_0053742c)) {
    if ((param_2 == DAT_005371b4) || (param_2 == DAT_0053742c)) {
      bVar1 = FUN_0043ef4b(param_1,&local_8,(undefined2 *)0x0);
      iVar3 = CONCAT31(extraout_var_00,bVar1);
    }
    else {
      if ((param_2 == (HWND)0x0) ||
         ((pHVar2 = GetParent(param_2), param_1 = param_2, pHVar2 != DAT_005371b4 &&
          (pHVar2 != DAT_0053742c)))) goto LAB_0043f070;
      bVar1 = FUN_0043ef4b(param_2,&local_8,(undefined2 *)0x0);
      iVar3 = CONCAT31(extraout_var,bVar1);
    }
    if (iVar3 == 0) goto LAB_0043f070;
  }
  *param_4 = 1;
LAB_0043f070:
  *param_3 = param_1;
  return local_8;
}


