
/* ==== FUN_1058_0000 @ 1058:0000 ==== 
 * signature: undefined __cdecl16far FUN_1058_0000(void)
 * body: 1058:0000-1058:0031
 */

void __cdecl16far FUN_1058_0000(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
                    /* Segment:    12
                       Offset:     000ed280
                       Length:     0c00
                       Min Alloc:  0c00
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  uVar5 = DAT_1628_1da4;
  *(long *)0xbcba = *(long *)0xbcba + -8;
  uVar6 = DAT_1628_1da4;
  piVar4 = (int *)*(undefined4 *)0xbcb2;
  iVar1 = *piVar4;
  iVar2 = ((int *)piVar4)[1];
  iVar3 = *(int *)0xbcba;
  *(undefined4 *)0xbcbe = *(undefined4 *)(iVar1 + iVar3);
  *(undefined4 *)0xbcc2 = ((undefined4 *)(iVar1 + iVar3))[1];
  return;
}


