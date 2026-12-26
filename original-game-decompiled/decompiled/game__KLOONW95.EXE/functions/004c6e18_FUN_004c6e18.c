
/* ==== FUN_004c6e18 @ 004c6e18 ==== 
 * signature: undefined __stdcall FUN_004c6e18(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 004c6e18-004c6ed1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c6e18(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6)

{
  code *pcVar1;
  ushort uVar2;
  
  _DAT_005367e0 = param_3;
  uVar2 = 0;
  _DAT_005367e4 = param_4;
  _DAT_005367d0 = param_5;
  _DAT_005367d4 = param_6;
  DAT_0053679c = 0;
  FUN_004ccc0a((int)param_1,param_3,param_4,(int)param_2,param_5,param_6,0);
  FUN_004cc7f4(param_1,param_2,0);
  pcVar1 = (code *)FUN_004c6d98((int)param_1);
  if (((pcVar1 != (code *)0x0) && (DAT_0053677c != 0)) && (DAT_00536796 != 0)) {
    do {
      uVar2 = uVar2 + 1;
      (*pcVar1)(DAT_00536774,DAT_00536788,DAT_0053677c);
      DAT_00536788 = DAT_00536788 + DAT_00536790;
      DAT_00536774 = DAT_00536774 + DAT_00536778;
    } while (uVar2 < DAT_00536796);
  }
  if (DAT_0053679c != 0) {
    FUN_004a7e1b(DAT_0053679c);
  }
  return;
}


