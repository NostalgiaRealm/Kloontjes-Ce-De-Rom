
/* ==== FUN_1610_425c @ 1610:425c ==== 
 * signature: undefined2 __stdcall16far FUN_1610_425c(ulong param_1)
 * body: 1610:425c-1610:42e4
 */

undefined2 __stdcall16far FUN_1610_425c(ulong param_1)

{
  uint in_AX;
  int in_DX;
  int iVar1;
  undefined2 uVar2;
  
  if (((param_1 & 0x8000) != 0) && ((param_1 & 0x80000000) != 0)) {
LAB_1610_426d:
    return CONCAT11((char)(in_AX >> 8),1);
  }
  if (0 < (int)(uint)param_1) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar1 = (int)*(undefined4 *)*DAT_1628_2592;
    in_AX = (uint)param_1;
    if ((((int)(uint)param_1 <= *(int *)(iVar1 + 8)) && (0xffff < (long)param_1)) &&
       (in_AX = param_1._2_2_,
       (int)param_1._2_2_ <=
       *(int *)((int)*DAT_1628_0bea + *(int *)((uint)param_1 * 0x18 + iVar1 + 8) * 0x168 + 0xe))) {
      in_AX = FUN_1040_058e(0,param_1);
      if (in_AX == 0) {
        in_AX = FUN_1010_0052(param_1);
        if ((in_DX != 0 || in_AX != 0) && (*(char *)(in_AX + 0xe) == '\x0e')) goto LAB_1610_426d;
      }
    }
  }
  return in_AX & 0xff00;
}


