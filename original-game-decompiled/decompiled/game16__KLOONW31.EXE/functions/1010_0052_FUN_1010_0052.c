
/* ==== FUN_1010_0052 @ 1010:0052 ==== 
 * signature: int __stdcall16far FUN_1010_0052(undefined4 param_1)
 * body: 1010:0052-1010:0108
 */

int __stdcall16far FUN_1010_0052(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  if (param_1._2_2_ != 0) {
    iVar1 = (int)param_1;
    if (0 < iVar1) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar2 = (int)*(undefined4 *)*DAT_1628_2592;
      if ((iVar1 <= *(int *)(iVar2 + 8)) && (0xffff < param_1)) {
        iVar2 = iVar1 * 0x18 + iVar2;
        iVar1 = ((int *)DAT_1628_0bea)[1];
        iVar3 = *(int *)(iVar2 + 8) * 0x168 + *DAT_1628_0bea;
        if ((param_1._2_2_ <= *(int *)(iVar3 + 0xe)) && (CONCAT22(uVar4,iVar2 + -4) != 0)) {
          return *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + -0x14c) + 0x1c +
                         param_1._2_2_ * 2) * 0x40 + *(int *)(iVar3 + -0x154);
        }
      }
    }
  }
  return 0;
}


