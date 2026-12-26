
/* ==== FUN_15d8_034e @ 15d8:034e ==== 
 * signature: undefined __cdecl16far FUN_15d8_034e(void)
 * body: 15d8:034e-15d8:0398
 */

void __cdecl16far FUN_15d8_034e(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar2 = 0;
  uVar4 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  iVar3 = (int)DAT_1628_25c2;
  if (*(int *)(iVar3 + 4) != 0) {
    piVar1 = (int *)(iVar3 + 10);
    iVar3 = *(int *)(iVar3 + 4);
    do {
      if (*piVar1 != 0) {
        iVar2 = iVar2 + 1;
      }
      piVar1 = piVar1 + 0x8a;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (iVar2 == 0) {
    FUN_15d8_02c2();
    return;
  }
  FUN_15d8_0314();
  return;
}


