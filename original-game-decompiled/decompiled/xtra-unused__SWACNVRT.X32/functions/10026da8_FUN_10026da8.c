
/* ==== FUN_10026da8 @ 10026da8 ==== 
 * signature: undefined4 __cdecl FUN_10026da8(int * param_1)
 * body: 10026da8-10026e28
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10026da8(int *param_1)

{
  int *piVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  bVar2 = FUN_100298b1(param_1[4]);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    if (param_1 == (int *)&DAT_1008ca28) {
      iVar3 = 0;
    }
    else {
      if (param_1 != (int *)&DAT_1008ca48) {
        return 0;
      }
      iVar3 = 1;
    }
    _DAT_1008dabc = _DAT_1008dabc + 1;
    if ((param_1[3] & 0x10cU) == 0) {
      piVar1 = &DAT_1008d2c0 + iVar3;
      if (*piVar1 == 0) {
        iVar3 = FUN_10024c00(0x1000);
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
  }
  return 0;
}


