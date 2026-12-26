
/* ==== FUN_15d8_0274 @ 15d8:0274 ==== 
 * signature: undefined __cdecl16far FUN_15d8_0274(void)
 * body: 15d8:0274-15d8:02b6;15d8:02b8-15d8:02c0
 */

void __cdecl16far FUN_15d8_0274(void)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar2 = 0;
  uVar4 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  iVar3 = (int)DAT_1628_25c2;
  if (*(int *)(iVar3 + 4) != 0) {
    plVar1 = (long *)(iVar3 + 0xc);
    iVar3 = *(int *)(iVar3 + 4);
    do {
      if (*plVar1 != 0) {
        iVar2 = iVar2 + 1;
      }
      plVar1 = plVar1 + 0x45;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (iVar2 == 0) {
    FUN_15d8_01e6();
    return;
  }
  FUN_15d8_023a();
  return;
}


