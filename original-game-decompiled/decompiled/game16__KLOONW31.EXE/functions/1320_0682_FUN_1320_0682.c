
/* ==== FUN_1320_0682 @ 1320:0682 ==== 
 * signature: int __stdcall16far FUN_1320_0682(int param_1, int param_2)
 * body: 1320:0682-1320:06ae;1320:06b0-1320:06c4;1320:06c6-1320:06cc
 */

int __stdcall16far FUN_1320_0682(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = 0;
  if (0 < DAT_1628_0b90) {
    uVar3 = (undefined2)((ulong)DAT_1628_0b92 >> 0x10);
    piVar1 = (int *)DAT_1628_0b92;
    do {
      if ((*piVar1 == param_1) && (piVar1[1] == param_2)) {
        return ((int *)DAT_1628_0b92)[iVar2 * 3 + 2];
      }
      piVar1 = piVar1 + 3;
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_1628_0b90);
  }
  return 0;
}


