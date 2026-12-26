
/* ==== FUN_004936d7 @ 004936d7 ==== 
 * signature: undefined1 __stdcall FUN_004936d7(undefined4 * param_1)
 * body: 004936d7-004936ef
 */

undefined1 FUN_004936d7(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_0041708d(*param_1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(iVar2 + 0x26);
  }
  return uVar1;
}


