
/* ==== FUN_15c8_0000 @ 15c8:0000 ==== 
 * signature: undefined __stdcall16far FUN_15c8_0000(int param_1, uint param_2)
 * body: 15c8:0000-15c8:0106
 */

void __stdcall16far FUN_15c8_0000(int param_1,uint param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
                    /* Segment:    186
                       Offset:     001a1300
                       Length:     ff3f
                       Min Alloc:  ff40
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar3 = *(undefined4 *)
           *(undefined4 *)
            ((int)*DAT_1628_0bea +
             *(int *)((int)*(undefined4 *)*DAT_1628_2592 + param_1 * 0x18 + 8) * 0x168 + -0x14c);
  if (0 < (int)param_2) {
    uVar7 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar4 = (int)uVar3;
    if (((int)param_2 >> 0xf <= *(int *)(iVar4 + 10)) &&
       (((int)param_2 >> 0xf < *(int *)(iVar4 + 10) || (param_2 < *(uint *)(iVar4 + 8))))) {
      FUN_1048_05e6(CONCAT22(param_2,param_1));
      iVar1 = *(int *)(iVar4 + 0x1c + param_2 * 2);
      if (0 < iVar1) {
        *(undefined2 *)(iVar4 + param_2 * 2 + 0x1c) = 0;
        iVar6 = *(int *)(param_1 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168;
        uVar8 = (undefined2)((ulong)*DAT_1628_0bea >> 0x10);
        iVar5 = (int)*DAT_1628_0bea;
        uVar2 = *(undefined2 *)(iVar5 + iVar6 + -0x152);
        iVar5 = iVar1 * 0x40 + *(int *)(iVar5 + iVar6 + -0x154);
        *(undefined1 *)(iVar5 + 0xe) = 0;
        *(undefined2 *)(iVar5 + 8) = *(undefined2 *)(iVar4 + 0x18);
        *(int *)(iVar4 + 0x18) = iVar1;
        FUN_1170_0000(param_1);
      }
    }
  }
  return;
}


