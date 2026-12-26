
/* ==== FUN_1008_3eaf @ 1008:3eaf ==== 
 * signature: undefined __stdcall16far FUN_1008_3eaf(int param_1)
 * body: 1008:3eaf-1008:3eeb
 */

void __stdcall16far FUN_1008_3eaf(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  uint *puVar4;
  
  puVar4 = (uint *)&UINT_1628_1628;
  if (DAT_1628_13d6 != 0) {
    piVar2 = FUN_1008_3e78(param_1);
    if (piVar2 != (int *)0x0) {
      iVar3 = -1;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        piVar1 = piVar2;
        piVar2 = (int *)((int)piVar2 + 1);
      } while ((char)*piVar1 != '\0');
      FUN_1008_0fc9(unaff_DI,puVar4);
    }
  }
  return;
}


