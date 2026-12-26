
/* ==== FUN_1490_0000 @ 1490:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_1490_0000(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1490:0000-1490:0086
 */

undefined2 __stdcall16far
FUN_1490_0000(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 uStack_3;
  
                    /* Segment:    147
                       Offset:     0016b780
                       Length:     0c18
                       Min Alloc:  0c18
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uStack_3 = 0;
  uVar4 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar2 = (int)*param_3;
  iVar1 = *(int *)(iVar2 + 6);
  if ((((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 0xf)) || (iVar1 = iVar1 + -0xff, iVar1 == 0)) {
    iVar1 = *(int *)(iVar2 + 6) * 8;
    iVar3 = iVar2 + iVar1;
    if ((((*(int *)(iVar2 + 10) == -1) && (*(int *)(iVar2 + 0xc) == -1)) &&
        ((*(int *)(iVar2 + 0xe) == -1 &&
         ((*(int *)(iVar3 + 10) == 0 && (*(int *)(iVar3 + 0xc) == 0)))))) &&
       (*(int *)(iVar3 + 0xe) == 0)) {
      uStack_3 = 1;
    }
    else {
      uStack_3 = 0;
    }
  }
  return CONCAT11((char)((uint)iVar1 >> 8),uStack_3);
}


