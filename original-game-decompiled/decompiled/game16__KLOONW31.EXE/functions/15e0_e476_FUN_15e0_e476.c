
/* ==== FUN_15e0_e476 @ 15e0:e476 ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_e476(undefined4 param_1, int param_2, int param_3)
 * body: 15e0:e476-15e0:e4e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_15e0_e476(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined1 extraout_AH;
  undefined2 uVar2;
  
  if (param_3 == 0x110) {
    _DAT_1628_0536 = (undefined4 *)*(undefined4 *)((int)param_1 + 0x3c);
    if ((*(int *)((undefined4 *)_DAT_1628_0536 + 1) != 0) &&
       (bVar1 = FUN_1608_176e(), CONCAT11(extraout_AH,bVar1) == 0)) {
      GETDLGITEM((uint *)&UINT_1628_1608,6000);
      ENABLEWINDOW(0x1778,0);
    }
  }
  else if ((param_3 == 0x111) && (param_2 == 6000)) {
    uVar2 = FUN_15e0_e4e2(_DAT_1628_0536);
    return uVar2;
  }
  return 0;
}


