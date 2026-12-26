
/* ==== FUN_1340_2a50 @ 1340:2a50 ==== 
 * signature: ulong * __stdcall16far FUN_1340_2a50(int param_1, undefined2 param_2, uint param_3, ulong * param_4)
 * body: 1340:2a50-1340:2a84;1340:2a86-1340:2b62
 */

ulong * __stdcall16far FUN_1340_2a50(int param_1,undefined2 param_2,uint param_3,ulong *param_4)

{
  undefined1 uVar1;
  uint *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong local_6;
  
  local_6 = (ulong)((param_3 + 1) * 8);
  if (param_4 == (ulong *)0x0) {
    param_4 = (ulong *)FUN_1130_05c4(local_6);
  }
  else {
    uVar4 = FUN_10c0_00f4(local_6,(ulong *)param_4,(int)((ulong)param_4 >> 0x10));
    if ((char)uVar4 == '\0') {
      return (ulong *)param_4;
    }
  }
  if (param_4 != (ulong *)0x0) {
    puVar2 = *(uint **)param_4;
    uVar4 = *(uint *)((int)(ulong *)param_4 + 2);
    uVar6 = uVar4 | (uint)puVar2;
    if (uVar6 != 0) {
      uVar5 = FUN_11f0_068a();
      *puVar2 = uVar5;
      puVar2[1] = uVar6;
      puVar2[2] = 0;
      puVar2[3] = param_3 - 1;
      if (param_3 != 0) {
        uVar6 = 0;
        puVar3 = (undefined1 *)(param_3 * 4 + param_1);
        do {
          puVar2[4] = uVar6;
          puVar2[5] = CONCAT11(puVar3[-2],puVar3[-2]);
          puVar2[6] = CONCAT11(puVar3[-3],puVar3[-3]);
          uVar1 = puVar3[-4];
          puVar2[7] = CONCAT11(uVar1,uVar1);
          uVar6 = uVar6 + 1;
          puVar3 = puVar3 + -4;
          puVar2 = puVar2 + 4;
        } while (uVar6 < param_3);
      }
    }
  }
  return (ulong *)param_4;
}


