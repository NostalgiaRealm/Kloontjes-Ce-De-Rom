
/* ==== FUN_15c0_6468 @ 15c0:6468 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_6468(int param_1, int param_2, undefined2 param_3)
 * body: 15c0:6468-15c0:64ea;15c0:64ec-15c0:64f2
 */

undefined2 __stdcall16far FUN_15c0_6468(int param_1,int param_2,undefined2 param_3)

{
  uint in_AX;
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar1 = param_1 * 0x18 + param_2;
  if ((*(char *)(iVar1 + 0xfa8) == '\x10') && (0 < *(int *)(iVar1 + 0xfac))) {
    in_AX = *(uint *)(iVar1 + 0xfac);
    uVar3 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1628_2592;
    if ((int)in_AX <= *(int *)(iVar2 + 8)) {
      if ((0 < *(int *)(iVar1 + 0xfae)) &&
         (in_AX = *(uint *)(iVar1 + 0xfae),
         (int)in_AX <=
         *(int *)((int)*DAT_1628_0bea + *(int *)(iVar2 + *(int *)(iVar1 + 0xfac) * 0x18 + 8) * 0x168
                 + 0xe))) {
        iVar1 = FUN_1040_058e(0xf,*(undefined4 *)(iVar1 + 0xfac));
        in_AX = 0;
        if (iVar1 != 0) {
          return CONCAT11((char)((uint)iVar1 >> 8),1);
        }
      }
    }
  }
  return in_AX & 0xff00;
}


