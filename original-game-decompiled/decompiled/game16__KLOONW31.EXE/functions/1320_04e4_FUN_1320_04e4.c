
/* ==== FUN_1320_04e4 @ 1320:04e4 ==== 
 * signature: undefined __stdcall16far FUN_1320_04e4(int param_1, undefined4 param_2)
 * body: 1320:04e4-1320:05b6
 */

void __stdcall16far FUN_1320_04e4(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  bool bVar5;
  uint *puVar6;
  int local_4;
  
  iVar3 = 0;
  *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 700) = 1;
  local_4 = 0;
  if (0 < *(int *)&DAT_1628_0b90) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b92 >> 0x10);
    piVar2 = (int *)(int *)*(undefined4 *)&DAT_1628_0b92;
    do {
      if (((*piVar2 == (int)param_2) && (piVar2[1] == param_2._2_2_)) && (piVar2[2] == param_1)) {
        return;
      }
      piVar2 = piVar2 + 3;
      iVar3 = iVar3 + 1;
      local_4 = iVar3;
    } while (iVar3 < *(int *)&DAT_1628_0b90);
  }
  *(int *)&DAT_1628_0b90 = *(int *)&DAT_1628_0b90 + 1;
  if (*(long *)&DAT_1628_0b96 == 0) {
    puVar6 = FUN_1130_05c4(6);
    iVar3 = (int)((ulong)puVar6 >> 0x10);
    *(uint **)(undefined4 *)&DAT_1628_0b96 = (uint *)puVar6;
    *(int *)((int)(undefined4 *)&DAT_1628_0b96 + 2) = iVar3;
    bVar5 = iVar3 == 0 && *(int *)&DAT_1628_0b96 == 0;
  }
  else {
    uVar1 = FUN_10c0_00f4((ulong)(uint)(*(int *)&DAT_1628_0b90 * 6),
                          (ulong *)(ulong *)*(undefined4 *)&DAT_1628_0b96,
                          (int)((ulong)*(undefined4 *)&DAT_1628_0b96 >> 0x10));
    bVar5 = (char)uVar1 == '\0';
  }
  if (bVar5) {
    *(int *)&DAT_1628_0b90 = *(int *)&DAT_1628_0b90 + -1;
  }
  else {
    uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)&DAT_1628_0b96 >> 0x10);
    iVar3 = (int)*(undefined4 *)*(undefined4 *)&DAT_1628_0b96;
    *(int *)&DAT_1628_0b92 = iVar3;
    *(undefined2 *)((int)(undefined4 *)&DAT_1628_0b92 + 2) = uVar4;
    *(undefined4 *)(iVar3 + local_4 * 6) = param_2;
    *(int *)((int)*(undefined4 *)&DAT_1628_0b92 + local_4 * 6 + 4) = param_1;
  }
  return;
}


