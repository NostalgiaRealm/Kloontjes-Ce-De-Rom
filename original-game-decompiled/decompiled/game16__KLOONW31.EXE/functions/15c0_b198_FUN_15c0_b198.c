
/* ==== FUN_15c0_b198 @ 15c0:b198 ==== 
 * signature: undefined __stdcall16far FUN_15c0_b198(uint param_1, uint param_2, char param_3, char param_4, uint * param_5, undefined2 param_6)
 * body: 15c0:b198-15c0:b21c
 */

void __stdcall16far
FUN_15c0_b198(uint param_1,uint param_2,char param_3,char param_4,uint *param_5,undefined2 param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  bool bVar7;
  
  cVar5 = param_4 - (param_3 + -1);
  uVar2 = 1;
  iVar6 = 0;
  for (; param_3 != '\0'; param_3 = param_3 + -1) {
    bVar7 = CARRY2(uVar2,uVar2);
    uVar2 = uVar2 * 2;
    iVar6 = iVar6 * 2 + (uint)bVar7;
  }
  uVar3 = uVar2 - 1;
  uVar2 = iVar6 - (uint)(uVar2 == 0);
  for (cVar4 = cVar5; cVar4 != '\0'; cVar4 = cVar4 + -1) {
    bVar7 = CARRY2(uVar3,uVar3);
    uVar3 = uVar3 * 2;
    uVar2 = uVar2 * 2 + (uint)bVar7;
  }
  for (; cVar5 != '\0'; cVar5 = cVar5 + -1) {
    bVar7 = CARRY2(param_1,param_1);
    param_1 = param_1 * 2;
    param_2 = param_2 * 2 + (uint)bVar7;
  }
  uVar1 = param_5[1];
  *param_5 = ~uVar3 & *param_5 | uVar3 & param_1;
  param_5[1] = ~uVar2 & uVar1 | uVar2 & param_2;
  return;
}


