
/* ==== FUN_15d0_4b2a @ 15d0:4b2a ==== 
 * signature: undefined __stdcall16far FUN_15d0_4b2a(ulong * param_1)
 * body: 15d0:4b2a-15d0:4b48;15d0:4b4a-15d0:4b92
 */

void __stdcall16far FUN_15d0_4b2a(ulong *param_1)

{
  uint uVar1;
  ulong uVar2;
  char cVar3;
  uint uVar4;
  ulong *puVar5;
  uint uVar6;
  undefined2 uVar7;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (ulong *)param_1;
  do {
    do {
      if ((*param_1 & 1) == 0) {
        uVar4 = *(uint *)((int)puVar5 + 2) >> 1;
        uVar2 = (ulong)(uint)(CONCAT12((*(uint *)((int)puVar5 + 2) & 1) != 0,(int)*param_1) >> 1);
      }
      else {
        uVar2 = *param_1 >> 1 ^ puVar5[1];
        uVar4 = (uint)(uVar2 >> 0x10);
      }
      *(int *)param_1 = (int)uVar2;
      *(uint *)((int)puVar5 + 2) = uVar4;
      uVar4 = (uint)puVar5[2] & (uint)*param_1;
    } while ((uint)puVar5[3] <= uVar4);
    *(uint *)((int)puVar5 + 10) = uVar4;
    uVar4 = *(uint *)((int)puVar5 + 2);
    uVar6 = (uint)*param_1;
    for (cVar3 = *(char *)((int)puVar5 + 0xe); cVar3 != '\0'; cVar3 = cVar3 + -1) {
      uVar1 = uVar4 & 1;
      uVar4 = uVar4 >> 1;
      uVar6 = (uint)(CONCAT12(uVar1 != 0,uVar6) >> 1);
    }
    uVar6 = uVar6 & (uint)puVar5[4];
  } while ((uint)puVar5[5] <= uVar6);
  *(uint *)((int)puVar5 + 0x12) = uVar6;
  return;
}


