
/* ==== FUN_15f0_4e82 @ 15f0:4e82 ==== 
 * signature: char __stdcall16far FUN_15f0_4e82(char param_1, long * param_2, long * param_3)
 * body: 15f0:4e82-15f0:4f0c
 */

char __stdcall16far FUN_15f0_4e82(char param_1,long *param_2,long *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar10;
  ulong *puVar11;
  long *plVar12;
  ulong local_8;
  char local_3;
  undefined2 uVar4;
  
  local_3 = '\0';
  plVar12 = param_3;
  if (param_1 == '\0') {
    puVar11 = (ulong *)CONCAT22(unaff_SS,&local_8);
    lVar10 = CONCAT22(unaff_CS,0x4eb8);
    uVar5 = FUN_15f0_4c30((uint *)puVar11,param_2,(int *)param_3);
    cVar3 = (char)uVar5;
  }
  else {
    puVar11 = (ulong *)CONCAT22(unaff_SS,&local_8);
    lVar10 = CONCAT22(unaff_CS,0x4ea4);
    uVar4 = FUN_15f0_4ae4(puVar11,param_2,(int *)param_3);
    cVar3 = (char)uVar4;
  }
  if (cVar3 != '\0') {
    local_3 = '\x01';
  }
  if (local_3 != '\0') {
    uVar9 = (undefined2)((ulong)param_3 >> 0x10);
    uVar4 = *(undefined2 *)((int)(long *)param_3 + 2);
    puVar6 = (undefined4 *)((int)local_8 * 0x10 + (int)*param_3 + 0x14);
    puVar8 = (undefined4 *)&stack0xffe4;
    for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
    FUN_15f0_4ac2(lVar10,(long *)puVar11,(long)param_2,plVar12);
    FUN_10c8_0122(local_8,(long *)param_3,uVar9);
  }
  return local_3;
}


