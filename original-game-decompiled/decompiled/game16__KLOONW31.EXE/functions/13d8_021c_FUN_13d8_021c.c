
/* ==== FUN_13d8_021c @ 13d8:021c ==== 
 * signature: undefined __stdcall16far FUN_13d8_021c(undefined4 param_1)
 * body: 13d8:021c-13d8:027e
 */

void __stdcall16far FUN_13d8_021c(long param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  if (0 < (int)param_1) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar1 = (int)*(undefined4 *)*DAT_1628_2592;
    if ((((int)param_1 <= *(int *)(iVar1 + 8)) && (0xffff < param_1)) &&
       (param_1._2_2_ <=
        *(int *)((int)*DAT_1628_0bea + *(int *)((int)param_1 * 0x18 + iVar1 + 8) * 0x168 + 0xe))) {
      iVar1 = FUN_1040_058e(0,param_1);
      if (iVar1 == 0) {
        FUN_1170_00b4(0xf,param_1);
      }
    }
  }
  return;
}


