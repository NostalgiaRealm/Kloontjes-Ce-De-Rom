
/* ==== FUN_1610_23f8 @ 1610:23f8 ==== 
 * signature: undefined1 __stdcall16far FUN_1610_23f8(int param_1)
 * body: 1610:23f8-1610:245c
 */

undefined1 __stdcall16far FUN_1610_23f8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1218_0096();
  if (5 < param_1) {
    return 0;
  }
  *(undefined1 *)((undefined4 *)DAT_1628_2592 + 0x1f9) = 0;
  FUN_1218_05c8(param_1,*(long *)((int)*DAT_1628_0bea +
                                  *(int *)(iVar1 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) *
                                  0x168 + -0x144));
  return *(undefined1 *)((undefined4 *)DAT_1628_2592 + 0x1f9);
}


