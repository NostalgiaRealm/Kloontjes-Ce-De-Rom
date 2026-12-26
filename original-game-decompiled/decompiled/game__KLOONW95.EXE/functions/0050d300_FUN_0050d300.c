
/* ==== FUN_0050d300 @ 0050d300 ==== 
 * signature: ushort * __cdecl FUN_0050d300(uint param_1)
 * body: 0050d300-0050d35e
 */

ushort * __cdecl FUN_0050d300(uint param_1)

{
  int iVar1;
  ushort *puVar2;
  
  if ((DAT_0052b8d4 == (LPCVOID)0x0) && (iVar1 = FUN_0050e810(), iVar1 == 0)) {
    return (ushort *)0x0;
  }
  if (param_1 != 0) {
    param_1 = param_1 + 2;
  }
  do {
    puVar2 = FUN_0050c950(DAT_0052b8d4,param_1,0);
    if (puVar2 != (ushort *)0x0) {
      return puVar2;
    }
    if (DAT_0052b6e8 == 0) {
      return (ushort *)0x0;
    }
    if (DAT_0052b6dc == (code *)0x0) {
      return (ushort *)0x0;
    }
    iVar1 = (*DAT_0052b6dc)(param_1);
  } while (iVar1 != 0);
  return (ushort *)0x0;
}


