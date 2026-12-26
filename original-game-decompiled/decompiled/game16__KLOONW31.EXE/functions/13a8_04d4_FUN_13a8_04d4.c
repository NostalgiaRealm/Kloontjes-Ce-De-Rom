
/* ==== FUN_13a8_04d4 @ 13a8:04d4 ==== 
 * signature: undefined2 __stdcall16far FUN_13a8_04d4(int param_1, int param_2, undefined2 param_3)
 * body: 13a8:04d4-13a8:0578;13a8:057a-13a8:0580
 */

undefined2 __stdcall16far FUN_13a8_04d4(int param_1,int param_2,undefined2 param_3)

{
  uint in_AX;
  undefined2 in_DX;
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  
  iVar1 = param_1 * 0x18 + param_2;
  if ((*(char *)(iVar1 + 0xfa8) == '\x10') && (0 < *(int *)(iVar1 + 0xfac))) {
    in_AX = *(uint *)(iVar1 + 0xfac);
    uVar3 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1628_2592;
    if (((int)in_AX <= *(int *)(iVar2 + 8)) &&
       (((0 < *(int *)(iVar1 + 0xfae) &&
         (in_AX = *(uint *)(iVar1 + 0xfae),
         (int)in_AX <=
         *(int *)((int)*DAT_1628_0bea + *(int *)(iVar2 + *(int *)(iVar1 + 0xfac) * 0x18 + 8) * 0x168
                 + 0xe))) &&
        (in_AX = FUN_1010_0052(*(undefined4 *)(iVar1 + 0xfac)), *(char *)(in_AX + 0xe) == '\n')))) {
      lVar4 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(in_AX + 0x20),
                            (uint)((ulong)*(undefined4 *)(in_AX + 0x20) >> 0x10));
      in_AX = (uint)lVar4;
      if (lVar4 == 1) {
        return 1;
      }
    }
  }
  return in_AX & 0xff00;
}


