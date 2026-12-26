
/* ==== FUN_15c0_2146 @ 15c0:2146 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_2146(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:2146-15c0:219b
 */

undefined2 __stdcall16far FUN_15c0_2146(undefined4 *param_1,undefined2 param_2)

{
  bool bVar1;
  uint uVar2;
  undefined1 extraout_AH;
  undefined2 in_DX;
  
  uVar2 = FUN_1010_01b6(*(undefined4 *)((int)*param_1 + 2));
  if ((*(char *)0x4638 != '\0') && (*(char *)((int)*param_1 + 0xd) != '\0')) {
    bVar1 = FUN_1050_1830(3,*(ulong *)(uVar2 + 0x20));
    uVar2 = CONCAT11(extraout_AH,bVar1);
    if (bVar1) {
      return CONCAT11(extraout_AH,1);
    }
  }
  return uVar2 & 0xff00;
}


