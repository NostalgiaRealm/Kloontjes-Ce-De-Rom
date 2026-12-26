
/* ==== FUN_1220_03ea @ 1220:03ea ==== 
 * signature: int * __stdcall16far FUN_1220_03ea(int param_1)
 * body: 1220:03ea-1220:042b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __stdcall16far FUN_1220_03ea(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  
  iVar1 = 0;
  if (0 < DAT_1628_0e40) {
    uVar3 = (undefined2)((ulong)_DAT_1628_0e3c >> 0x10);
    piVar2 = (int *)_DAT_1628_0e3c;
    do {
      if (*piVar2 == param_1) {
        return (int *)CONCAT22(uVar3,(int *)_DAT_1628_0e3c + iVar1 * 6);
      }
      piVar2 = piVar2 + 6;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_1628_0e40);
  }
  return (int *)0x0;
}


