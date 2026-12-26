
/* ==== FUN_15e8_6ab6 @ 15e8:6ab6 ==== 
 * signature: int __stdcall16far FUN_15e8_6ab6(undefined4 * param_1, undefined2 param_2, int * param_3, uint * param_4)
 * body: 15e8:6ab6-15e8:6b0a;15e8:6b0c-15e8:6bb2;15e8:6bb4-15e8:6bbb
 */

int __stdcall16far FUN_15e8_6ab6(undefined4 *param_1,undefined2 param_2,int *param_3,uint *param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  bool bVar9;
  int local_6;
  int local_4;
  
  puVar8 = param_1;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar1 = 0xffffffff;
  }
  *(undefined2 *)puVar8 = 0xffff;
  param_4[0] = 0;
  param_4[1] = 0;
  if ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0xbc30 + 0x27) & 2) == 0) {
    local_6 = 0;
  }
  else {
    *(undefined2 *)((int)param_1 + 2) = 0;
    *(undefined2 *)((int)param_1 + 0x1e) = 0;
    *param_4 = *param_4 | 0x8002;
    local_6 = 0x10;
  }
  iVar6 = *(int *)((int)*(undefined4 *)*(undefined4 *)0xbc38 + 8) + -1;
  if (-1 < iVar6) {
    local_4 = iVar6 * 0x2a;
    do {
      iVar3 = FUN_10a8_1a3e(*(int *)((int)*(undefined4 *)*(undefined4 *)0xbc38 + local_4 + 0x14));
      iVar3 = FUN_15e8_696a(iVar3);
      *(int *)((int)*(undefined4 *)*(undefined4 *)0xbc38 + local_4 + 0x16) = iVar3;
      if (-1 < iVar3) {
        *(int *)(iVar3 * 2 + (int)param_1) = iVar6;
        uVar4 = 1;
        uVar7 = 0;
        for (cVar5 = (char)iVar3; cVar5 != '\0'; cVar5 = cVar5 + -1) {
          bVar9 = CARRY2(uVar4,uVar4);
          uVar4 = uVar4 * 2;
          uVar7 = uVar7 * 2 + (uint)bVar9;
        }
        *param_4 = *param_4 | uVar4;
        ((uint *)param_4)[1] = ((uint *)param_4)[1] | uVar7;
        if (local_6 < iVar3 + 1) {
          local_6 = iVar3 + 1;
        }
      }
      iVar6 = iVar6 + -1;
      local_4 = local_4 + -0x2a;
    } while (-1 < local_4);
  }
  *param_3 = local_6;
  bVar2 = (byte)((uint)local_6 >> 8);
  if (local_6 < 1) {
    return (uint)bVar2 << 8;
  }
  return (int)CONCAT31((uint3)bVar2,1);
}


