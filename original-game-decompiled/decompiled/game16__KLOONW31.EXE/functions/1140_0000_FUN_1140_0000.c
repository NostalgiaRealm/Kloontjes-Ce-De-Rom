
/* ==== FUN_1140_0000 @ 1140:0000 ==== 
 * signature: undefined __stdcall16far FUN_1140_0000(ulong * param_1, undefined4 * param_2)
 * body: 1140:0000-1140:006a
 */

void __stdcall16far FUN_1140_0000(ulong *param_1,undefined4 *param_2)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong *puVar5;
  
                    /* Segment:    41
                       Offset:     00104980
                       Length:     09f3
                       Min Alloc:  09f4
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = *(int *)((int)(undefined4 *)param_2 + 2);
    iVar3 = (int)*param_2;
    if (iVar2 != 0 || iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 6) + 1;
      puVar5 = (ulong *)param_1;
      do {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = (ulong)CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + 0xb),*(undefined1 *)(iVar3 + 0xd)
                                          ),*(undefined1 *)(iVar3 + 0xf));
        iVar4 = iVar4 + -1;
        iVar3 = iVar3 + 8;
      } while (iVar4 != 0);
    }
  }
  return;
}


