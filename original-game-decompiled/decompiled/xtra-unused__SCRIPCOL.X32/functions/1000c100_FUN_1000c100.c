
/* ==== FUN_1000c100 @ 1000c100 ==== 
 * signature: undefined4 __cdecl FUN_1000c100(int * param_1)
 * body: 1000c100-1000c191
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1000c100(int *param_1)

{
  int *piVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  bVar2 = FUN_1000ccd0(param_1[4]);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if (param_1 == (int *)&DAT_10014bd0) {
    iVar3 = 0;
  }
  else {
    if (param_1 != (int *)&DAT_10014bf0) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_10014e30 = _DAT_10014e30 + 1;
  if ((param_1[3] & 0x10cU) != 0) {
    return 0;
  }
  piVar1 = &DAT_100151d0 + iVar3;
  if (*piVar1 == 0) {
    iVar3 = FUN_10009f40(0x1000);
    *piVar1 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar3 = *piVar1;
  param_1[2] = iVar3;
  *param_1 = iVar3;
  param_1[6] = 0x1000;
  param_1[1] = 0x1000;
  param_1[3] = param_1[3] | 0x1102;
  return 1;
}


