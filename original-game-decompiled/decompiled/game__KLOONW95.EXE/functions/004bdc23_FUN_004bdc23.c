
/* ==== FUN_004bdc23 @ 004bdc23 ==== 
 * signature: undefined4 * __stdcall FUN_004bdc23(short param_1)
 * body: 004bdc23-004bdc93
 */

undefined4 * FUN_004bdc23(short param_1)

{
  short sVar1;
  undefined4 *puVar2;
  short sVar3;
  
  if (param_1 == 1) {
    puVar2 = DAT_0052a220;
    if (DAT_0052a220 == (undefined4 *)0x0) {
      puVar2 = FUN_0042917d(1);
      DAT_0052a220 = puVar2;
    }
  }
  else {
    if (param_1 == 2) {
      sVar1 = 0;
      sVar3 = 2;
    }
    else if (param_1 == 4) {
      sVar1 = 2;
      sVar3 = 0x3ec;
    }
    else {
      if (param_1 != 8) {
        return (undefined4 *)0x0;
      }
      sVar1 = 1;
      sVar3 = 8;
    }
    puVar2 = (undefined4 *)(&DAT_00531786)[sVar1];
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = FUN_0042917d(sVar3);
      (&DAT_00531786)[sVar1] = puVar2;
    }
  }
  return puVar2;
}


