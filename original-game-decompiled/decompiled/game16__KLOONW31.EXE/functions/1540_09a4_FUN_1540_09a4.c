
/* ==== FUN_1540_09a4 @ 1540:09a4 ==== 
 * signature: undefined __stdcall16far FUN_1540_09a4(int * param_1, undefined4 * param_2)
 * body: 1540:09a4-1540:09ee;1540:09f0-1540:0ac8;1540:0aca-1540:0ae5
 */

void __stdcall16far FUN_1540_09a4(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  undefined4 auStack_70 [3];
  undefined2 uStack_64;
  undefined4 local_54;
  undefined4 local_4e;
  undefined4 local_30 [4];
  uint local_20;
  uint local_1e;
  uint local_1c;
  uint local_1a;
  uint local_18;
  uint local_16;
  uint local_14;
  uint local_12;
  undefined4 local_10 [2];
  int local_8 [3];
  
  piVar3 = param_1;
  if (*(char *)0x4646 == '\0') {
    FUN_1540_00ac((int *)CONCAT22(unaff_SS,local_8));
    uStack_64 = 0xa0e;
    puVar9 = FUN_15f8_cd5c((int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10),
                           (undefined4 *)CONCAT22(unaff_SS,local_30));
    puVar4 = (undefined4 *)puVar9;
    puVar7 = &local_20;
    for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 2;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *(undefined4 *)puVar2 = *puVar1;
    }
    uVar8 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
    iVar6 = (int)*(undefined4 *)0x4660;
    local_20 = local_20 & ~*(uint *)(iVar6 + 0x546a);
    local_1e = local_1e & ~*(uint *)(iVar6 + 0x546c);
    local_1c = local_1c & ~*(uint *)(iVar6 + 0x546e);
    local_1a = local_1a & ~*(uint *)(iVar6 + 0x5470);
    local_18 = local_18 & ~*(uint *)(iVar6 + 0x5472);
    local_16 = local_16 & ~*(uint *)(iVar6 + 0x5474);
    local_14 = local_14 & ~*(uint *)(iVar6 + 0x5476);
    local_12 = local_12 & ~*(uint *)(iVar6 + 0x5478);
    puVar4 = auStack_70;
    puVar7 = &local_20;
    for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar9 = puVar4;
      puVar4 = puVar4 + 1;
      puVar2 = puVar7;
      puVar7 = puVar7 + 2;
      *puVar9 = *(undefined4 *)puVar2;
    }
    uVar5 = FUN_1110_0c3c((undefined4 *)CONCAT22(unaff_SS,&local_54));
    if (param_1 != (int *)0x0) {
      if ((int)uVar5 < 1) {
        piVar3[0] = 0;
        piVar3[1] = 0;
      }
      else {
        *param_1 = uVar5 - 5;
        ((int *)param_1)[1] = (int)(uVar5 - 5) >> 0xf;
      }
    }
    *param_2 = local_4e;
  }
  else {
    puVar4 = FUN_1010_0024(local_10,0);
    *param_2 = *puVar4;
    if (param_1 != (int *)0x0) {
      piVar3[0] = 0;
      piVar3[1] = 0;
      return;
    }
  }
  return;
}


