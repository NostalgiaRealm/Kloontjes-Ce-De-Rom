
/* ==== FUN_15e8_d54e @ 15e8:d54e ==== 
 * signature: undefined __stdcall16far FUN_15e8_d54e(long param_1, undefined4 param_2)
 * body: 15e8:d54e-15e8:d5ac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_15e8_d54e(long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (0 < param_1) {
    iVar1 = param_1._2_2_ + -1 + (uint)((int)param_1 != 0);
    iVar2 = 0;
    do {
      do {
        *(undefined1 *)((int)param_2 + iVar2) = *(undefined1 *)(DAT_1628_0698 + (int)DAT_1628_0694);
        _DAT_1628_0698 = _DAT_1628_0698 + 1;
        iVar2 = iVar2 + 1;
        param_1._0_2_ = (int)param_1 + -1;
      } while ((int)param_1 != 0);
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  return;
}


