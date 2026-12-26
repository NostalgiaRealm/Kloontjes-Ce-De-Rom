
/* ==== FUN_10f0_0b34 @ 10f0:0b34 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0b34(undefined2 * param_1)
 * body: 10f0:0b34-10f0:0c07
 */

void __stdcall16far FUN_10f0_0b34(undefined2 *param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined2 *)param_1;
  *param_1 = 0;
  *(undefined4 *)(puVar6 + 0x2e) = 0;
  *(undefined4 *)(puVar6 + 0x30) = 0;
  *(undefined4 *)(puVar6 + 0x32) = 0;
  *(undefined4 *)(puVar6 + 0x34) = 0;
  puVar6[3] = 0xc000;
  if (*(long *)(puVar6 + 4) != 0) {
    puVar3 = *(undefined4 **)(puVar6 + 4);
    puVar2 = (undefined2 *)*puVar3;
    puVar5 = (undefined2 *)puVar2;
    *puVar5 = 0;
    uVar8 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar5[1] = 0;
    puVar5[2] = 0;
    uVar4 = DAT_1628_2a42;
    puVar1 = DAT_1628_2a40 + 1;
    *(undefined4 *)(puVar5 + 3) = *DAT_1628_2a40;
    puVar5[5] = *(undefined2 *)puVar1;
    *(undefined4 *)(puVar5 + 6) = 0;
    puVar5[8] = 0;
    *(undefined4 *)(puVar5 + 9) = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0xc000;
  }
  puVar6[6] = 0;
  puVar6[7] = 0;
  *(undefined4 *)(puVar6 + 0x28) = 0xffffff;
  *(undefined4 *)(puVar6 + 0x2a) = 0;
  puVar6[0x12] = 1;
  puVar6[0x15] = 1;
  FUN_10f0_0fa2(0,0,0);
  FUN_10f0_0ee6(0xffff,0xffff,0xffff);
  FUN_10f0_0a68(param_1);
  return;
}


