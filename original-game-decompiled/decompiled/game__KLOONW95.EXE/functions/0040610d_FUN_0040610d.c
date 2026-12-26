
/* ==== FUN_0040610d @ 0040610d ==== 
 * signature: uint __stdcall FUN_0040610d(int param_1)
 * body: 0040610d-00406150
 */

uint FUN_0040610d(int param_1)

{
  undefined *puVar1;
  int iVar2;
  short sVar3;
  
  puVar1 = FUN_0045c818();
  if (*(int *)(puVar1 + 0x82) != param_1) {
    sVar3 = 1;
    while( true ) {
      iVar2 = FUN_0045d839(DAT_00531a3a,sVar3);
      puVar1 = (undefined *)0x0;
      if (iVar2 == 0) break;
      if ((*(int **)(iVar2 + 0x76) != (int *)0x0) &&
         (iVar2 = **(int **)(iVar2 + 0x76), *(int *)(iVar2 + 8) == param_1)) {
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      sVar3 = sVar3 + 1;
    }
  }
  return (uint)puVar1 & 0xffffff00;
}


