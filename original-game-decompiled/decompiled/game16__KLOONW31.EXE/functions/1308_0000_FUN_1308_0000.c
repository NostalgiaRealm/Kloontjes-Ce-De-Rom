
/* ==== FUN_1308_0000 @ 1308:0000 ==== 
 * signature: undefined __cdecl16far FUN_1308_0000(void)
 * body: 1308:0000-1308:0066
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1308_0000(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
                    /* Segment:    98
                       Offset:     0013b700
                       Length:     196c
                       Min Alloc:  196c
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (*(int *)0xfad8 != 0) {
    piVar4 = FUN_1138_03fc(0x7a);
    if (piVar4 != (int *)0x0) {
      FUN_1088_050a(0x76,(int *)piVar4 + 2,(uint)((ulong)piVar4 >> 0x10),(undefined2 *)0xfa78,0x1620
                   );
      *(int **)piVar4 = _DAT_1628_2648;
      puVar3 = (undefined4 *)0xfa78;
      _DAT_1628_2648 = piVar4;
      for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
        puVar1 = puVar3;
        puVar3 = puVar3 + 1;
        *puVar1 = 0;
      }
      *(undefined2 *)puVar3 = 0;
    }
  }
  return;
}


