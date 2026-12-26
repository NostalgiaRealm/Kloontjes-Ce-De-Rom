
/* ==== FUN_15a8_8d70 @ 15a8:8d70 ==== 
 * signature: undefined __stdcall16far FUN_15a8_8d70(undefined4 * param_1, undefined4 * param_2)
 * body: 15a8:8d70-15a8:8da6
 */

void __stdcall16far FUN_15a8_8d70(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  if (DAT_1628_2c22 != 0) {
    uVar7 = (undefined2)((ulong)param_2 >> 0x10);
    puVar6 = (undefined4 *)param_2;
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    puVar5 = (undefined4 *)param_1;
    uVar4 = DAT_1628_2c22 * 3 & 3;
    uVar3 = (uint)(DAT_1628_2c22 * 3) >> 2;
    if (uVar3 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar2 = *puVar1;
      }
    }
    if (uVar4 != 0) {
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar2 = puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar1 = puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
      }
    }
  }
  return;
}


