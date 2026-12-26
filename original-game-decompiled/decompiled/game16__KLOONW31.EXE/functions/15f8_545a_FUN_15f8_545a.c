
/* ==== FUN_15f8_545a @ 15f8:545a ==== 
 * signature: undefined __stdcall16far FUN_15f8_545a(undefined4 * param_1, int param_2)
 * body: 15f8:545a-15f8:54c2;15f8:54c4-15f8:54d4
 */

void __stdcall16far FUN_15f8_545a(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  uint *puVar5;
  
  if ((0 < param_2) && (iVar2 = FUN_10a0_09c0(), param_2 <= iVar2)) {
    puVar5 = FUN_1068_05e8(1,10);
    if (puVar5 == (uint *)0x0) {
      return;
    }
    puVar1 = *(undefined2 **)puVar5;
    uVar4 = (undefined2)((ulong)puVar1 >> 0x10);
    puVar3 = (undefined2 *)puVar1;
    *puVar1 = 0xb980;
    puVar3[1] = (uint *)&UINT_1628_1620;
    *(undefined4 *)(puVar3 + 2) = 1;
    puVar3[4] = param_2;
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    *param_1 = 6;
    *(uint **)((undefined4 *)param_1 + 1) = (uint *)puVar5;
    *(undefined2 *)((int)(undefined4 *)param_1 + 6) = (int)((ulong)puVar5 >> 0x10);
    return;
  }
  *param_1 = 0;
  return;
}


