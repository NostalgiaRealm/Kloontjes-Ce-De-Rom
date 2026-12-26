
/* ==== FUN_1320_0000 @ 1320:0000 ==== 
 * signature: undefined4 __stdcall16far FUN_1320_0000(int param_1, undefined2 param_2)
 * body: 1320:0000-1320:003b
 */

undefined4 __stdcall16far FUN_1320_0000(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  
                    /* Segment:    101
                       Offset:     0013e100
                       Length:     2990
                       Min Alloc:  2990
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar2 = 0;
  uVar3 = 0;
  if (((undefined4 *)(undefined4 *)*(undefined4 *)(param_1 + 6) != (undefined4 *)0x0) ||
     (*(int *)(param_1 + 8) != 0)) {
    uVar1 = *(undefined4 *)*(undefined4 *)(param_1 + 6);
    uVar2 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar4 = (int)uVar1;
    uVar3 = *(undefined2 *)(iVar4 + 2);
    uVar2 = *(undefined2 *)(iVar4 + 4);
  }
  return CONCAT22(uVar2,uVar3);
}


