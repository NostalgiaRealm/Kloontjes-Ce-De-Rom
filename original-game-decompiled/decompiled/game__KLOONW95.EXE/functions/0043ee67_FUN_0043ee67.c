
/* ==== FUN_0043ee67 @ 0043ee67 ==== 
 * signature: undefined __stdcall FUN_0043ee67(void)
 * body: 0043ee67-0043eed4
 */

void FUN_0043ee67(void)

{
  int iVar1;
  
  DAT_00527eb4 = 0;
  DAT_00527eb8 = 0;
  iVar1 = *DAT_005373e4;
  DAT_00527eb0 = DAT_005371b4;
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if ((&DAT_00527eb0)[(ushort)(2 - ((*(ushort *)(**(int **)(iVar1 + 0x82) + 0x14) & 0x200) == 0))]
        == 0) {
      (&DAT_00527eb0)[(ushort)(2 - ((*(ushort *)(**(int **)(iVar1 + 0x82) + 0x14) & 0x200) == 0))] =
           *(int *)(**(int **)(iVar1 + 0x82) + 0x10);
    }
    if ((DAT_00527eb4 != 0) && (DAT_00527eb8 != 0)) break;
    iVar1 = *(int *)(iVar1 + 0x90);
  }
  return;
}


