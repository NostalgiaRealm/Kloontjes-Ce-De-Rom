
/* ==== FUN_004582fa @ 004582fa ==== 
 * signature: char __stdcall FUN_004582fa(ushort param_1, short * param_2, uint param_3)
 * body: 004582fa-004583fd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_004582fa(ushort param_1,short *param_2,uint param_3)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  
  if (((code *)PTR_FUN_0052a1cc == FUN_004583fe) || (DAT_00528134 != 0)) {
    if (DAT_00528100 == 0) {
      if ((DAT_005280ac == 0) && (_DAT_005280c8 = _DAT_005280c8 + -1, _DAT_005280c8 < 0)) {
        DAT_005280f4 = 1;
        _DAT_005280c8 = DAT_005280c4;
      }
      if (param_3 == 0) {
        sVar2 = 0;
      }
      else if (param_3 < 0x7ff) {
        sVar2 = (short)param_3 << 4;
      }
      else {
        sVar2 = 0x7fff;
      }
      piVar3 = FUN_00456d91(param_1,(undefined4 *)param_2,sVar2);
      if (piVar3 == (int *)0x0) {
        param_2[1] = -1;
        param_2[2] = -1;
        *param_2 = 0;
        *(undefined4 *)(param_2 + 3) = *DAT_00537368;
        *(undefined4 *)(param_2 + 5) = DAT_00536f88;
        param_2[7] = DAT_00536f84;
      }
      else {
        FUN_00456ab5(piVar3);
      }
    }
    else {
      FUN_004a97b7(0xffff);
      DAT_00528100 = 0;
    }
    sVar2 = *param_2;
    if (sVar2 == 1) {
      FUN_0043edc0((HWND)0x0);
      sVar2 = *param_2;
    }
    cVar1 = '\x01' - (sVar2 == 0);
  }
  else {
    DAT_00528134 = 1;
    cVar1 = (*(code *)PTR_FUN_0052a1cc)((int)(short)param_1,param_2);
    DAT_00528134 = 0;
  }
  return cVar1;
}


