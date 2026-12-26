
/* ==== FUN_00492164 @ 00492164 ==== 
 * signature: undefined1 __stdcall FUN_00492164(undefined4 * param_1)
 * body: 00492164-0049219c
 */

undefined1 FUN_00492164(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0041708d(*param_1);
  if ((iVar1 != 0) && (iVar2 = FUN_004171cf(iVar1,1), iVar2 != 0)) {
    if (*(short *)(iVar1 + 0x1c) < 0) {
      return *(undefined1 *)(iVar1 + 0x33);
    }
    return 1;
  }
  return 0;
}


