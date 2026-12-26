
/* ==== FUN_15f8_b23e @ 15f8:b23e ==== 
 * signature: undefined4 __stdcall16far FUN_15f8_b23e(undefined4 param_1)
 * body: 15f8:b23e-15f8:b2df
 */

undefined4 __stdcall16far FUN_15f8_b23e(long param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  long lVar6;
  undefined2 local_8;
  
  uVar2 = 0;
  uVar4 = 0;
  local_8 = 0;
  if (0 < (int)param_1) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar3 = (int)*(undefined4 *)*DAT_1628_2592;
    if ((((int)param_1 <= *(int *)(iVar3 + 8)) && (0xffff < param_1)) &&
       (param_1._2_2_ <=
        *(int *)((int)*DAT_1628_0bea + *(int *)((int)param_1 * 0x18 + iVar3 + 8) * 0x168 + 0xe))) {
      iVar3 = FUN_1010_0052(param_1);
      iVar1 = FUN_1040_058e(3,param_1);
      if ((iVar1 != 0) && (*(long *)(iVar3 + 0x10) != 0)) {
        lVar6 = FUN_1018_03ac(*(undefined4 *)
                               ((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x10) + 0x3e));
        if (lVar6 != 0) {
          uVar4 = *(undefined2 *)(iVar3 + 0x10);
          local_8 = *(undefined2 *)(iVar3 + 0x12);
        }
      }
    }
  }
  return CONCAT22(local_8,uVar4);
}


