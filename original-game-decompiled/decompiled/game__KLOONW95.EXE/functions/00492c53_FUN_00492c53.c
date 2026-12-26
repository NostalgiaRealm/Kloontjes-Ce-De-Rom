
/* ==== FUN_00492c53 @ 00492c53 ==== 
 * signature: undefined4 __stdcall FUN_00492c53(undefined4 * param_1)
 * body: 00492c53-00492c6e
 */

uint FUN_00492c53(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0041708d(*param_1);
  uVar2 = 0;
  if ((iVar1 == 0) ||
     (uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1), *(char *)(iVar1 + 0xe) != '\x03')) {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


