
/* ==== FUN_12f8_12cc @ 12f8:12cc ==== 
 * signature: undefined __stdcall16far FUN_12f8_12cc(long param_1, undefined4 * param_2, int param_3)
 * body: 12f8:12cc-12f8:1320;12f8:1322-12f8:1326;12f8:1328-12f8:134e;12f8:1350-12f8:1385
 */

void __stdcall16far FUN_12f8_12cc(long param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
    if (DAT_1628_0238 != 0) {
      FUN_12f8_129a();
    }
    DAT_1628_0238 = 0;
    DAT_1628_023c = 0;
    iVar1 = (int)param_1;
    if (param_1 == -1) {
      uVar2 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar1 = (int)*param_2;
      param_1 = CONCAT22(*(undefined2 *)(iVar1 + 0x22),0xffff);
      iVar1 = *(int *)(iVar1 + 0x20);
    }
    if (param_1._2_2_ == 0 && iVar1 == 0) {
      DAT_1628_023c = 0;
      return;
    }
    if ((iVar1 == -1) && (param_1._2_2_ == -1)) {
      DAT_1628_0238 = *(undefined4 *)((int)*param_2 + 0x18);
      DAT_1628_023c = 1;
      return;
    }
    if ((param_1._2_2_ == 0 && iVar1 == 0) || ((DAT_1628_0061 & 2) != 0)) {
      DAT_1628_0238 = CONCAT22(param_1._2_2_,iVar1);
    }
    else {
      DAT_1628_0238 = (*DAT_1628_2a68)();
    }
    DAT_1628_023c = 2;
  }
  return;
}


