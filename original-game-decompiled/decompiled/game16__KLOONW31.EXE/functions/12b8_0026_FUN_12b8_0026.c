
/* ==== FUN_12b8_0026 @ 12b8:0026 ==== 
 * signature: undefined2 __stdcall16far FUN_12b8_0026(undefined2 * param_1, uint * param_2, undefined2 param_3, uint * param_4, uint * param_5, uint * param_6, uint * param_7, undefined4 param_8)
 * body: 12b8:0026-12b8:0046;12b8:0048-12b8:00a2;12b8:00a4-12b8:00b4
 */

undefined2 __stdcall16far
FUN_12b8_0026(undefined2 *param_1,uint *param_2,undefined2 param_3,uint *param_4,uint *param_5,
             uint *param_6,uint *param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  ulong uVar6;
  
  *param_1 = 0;
  uVar5 = (undefined2)((ulong)param_8 >> 0x10);
  iVar4 = (int)param_8;
  if (*(long *)(iVar4 + 0x10) != 0) {
    return 0;
  }
  uVar3 = *(uint *)(iVar4 + 0xe);
  *param_7 = uVar3;
  uVar1 = *(uint *)(iVar4 + 4);
  *param_6 = uVar1;
  uVar2 = *(uint *)(iVar4 + 8);
  *param_5 = uVar2;
  *param_2 = uVar2;
  uVar6 = FUN_1018_00d4(uVar3,uVar1);
  *param_4 = (uint)uVar6;
  uVar3 = (uint)(0xffff / (ulong)*param_4);
  if (uVar3 < *param_2) {
    if (DAT_1628_2c3c == 0) {
      *param_1 = 1;
    }
    else {
      *param_2 = uVar3;
    }
  }
  return 1;
}


