
/* ==== FUN_15c8_86dc @ 15c8:86dc ==== 
 * signature: undefined __stdcall16far FUN_15c8_86dc(undefined2 * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, undefined4 param_5, undefined4 param_6)
 * body: 15c8:86dc-15c8:87d7
 */

void __stdcall16far
FUN_15c8_86dc(undefined2 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             undefined4 param_5,long param_6)

{
  int in_DX;
  int iVar1;
  undefined2 uVar2;
  undefined4 local_e;
  undefined4 local_6;
  
  if (0 < (int)param_6) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar1 = (int)*(undefined4 *)*DAT_1628_2592;
    if ((((int)param_6 <= *(int *)(iVar1 + 8)) && (0xffff < param_6)) &&
       (param_6._2_2_ <=
        *(int *)((int)*DAT_1628_0bea + *(int *)((int)param_6 * 0x18 + iVar1 + 8) * 0x168 + 0xe))) {
      iVar1 = FUN_1040_058e(0,param_6);
      if (iVar1 == 0) {
        iVar1 = FUN_1010_0052(param_6);
        local_6 = CONCAT22(in_DX,iVar1);
        if (in_DX != 0 || iVar1 != 0) {
          local_e = (undefined2 *)CONCAT22(param_2,param_1);
          FUN_1120_0bea(0x18,(undefined2 *)CONCAT22(param_2,param_1));
          *(undefined1 *)local_e = 0x10;
          *(undefined1 *)((int)param_1 + 1) = 0;
          *(long *)(param_1 + 2) = param_6;
          *(undefined4 *)(param_1 + 6) = *(undefined4 *)(iVar1 + 0x26);
          *param_3 = local_e;
          param_3[2] = param_5;
          param_3[3] = local_6;
          param_3[4] = *(undefined4 *)0x4660;
          *(undefined2 *)(param_3 + 5) = 0x10;
          *(undefined2 *)(param_3 + 6) = 0;
          *(undefined4 *)((int)param_3 + 0x1e) = 0;
        }
      }
    }
  }
  return;
}


