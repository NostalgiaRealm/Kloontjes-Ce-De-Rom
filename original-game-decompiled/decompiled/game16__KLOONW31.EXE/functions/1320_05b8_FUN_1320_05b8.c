
/* ==== FUN_1320_05b8 @ 1320:05b8 ==== 
 * signature: undefined4 __stdcall16far FUN_1320_05b8(int param_1)
 * body: 1320:05b8-1320:060c
 */

undefined4 __stdcall16far FUN_1320_05b8(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < DAT_1628_0b90) {
    piVar3 = (int *)((int)DAT_1628_0b92 + 4);
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 3;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_1628_0b90);
  }
  if (DAT_1628_0b90 == iVar4) {
    return 0;
  }
  puVar1 = (undefined2 *)(iVar4 * 6 + (int)DAT_1628_0b92);
  puVar2 = (undefined2 *)(iVar4 * 6 + (int)DAT_1628_0b92 + 2);
  return CONCAT22(*puVar2,*puVar1);
}


