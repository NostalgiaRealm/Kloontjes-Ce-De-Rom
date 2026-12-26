
/* ==== FUN_15c0_609c @ 15c0:609c ==== 
 * signature: undefined __stdcall16far FUN_15c0_609c(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:609c-15c0:6122
 */

void __stdcall16far FUN_15c0_609c(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  if ((*(byte *)((int)*param_1 + 0x14) & 0x40) == 0) {
    if (param_1[4] != 0) {
      if (*(int *)(param_1 + 6) < 0x80) {
        uVar1 = 1;
        uVar4 = 0;
        for (bVar2 = *(byte *)(param_1 + 6) & 0x1f; bVar2 != 0; bVar2 = bVar2 - 1) {
          bVar6 = CARRY2(uVar1,uVar1);
          uVar1 = uVar1 * 2;
          uVar4 = uVar4 * 2 + (uint)bVar6;
        }
        iVar5 = ((int)(*(uint *)(param_1 + 6) & 0xffe7) >> 3) + *(int *)(param_1 + 4);
        if ((uVar4 & *(uint *)(iVar5 + 0x545c)) == 0 && (uVar1 & *(uint *)(iVar5 + 0x545a)) == 0)
        goto LAB_15c0_60c4;
        bVar6 = true;
      }
      else {
LAB_15c0_60c4:
        bVar6 = false;
      }
      if (bVar6) goto LAB_15c0_610c;
    }
    uVar3 = 0;
  }
  else {
LAB_15c0_610c:
    uVar3 = 1;
  }
  *(undefined2 *)((int)param_1 + 0x1a) = uVar3;
  *(undefined2 *)(param_1 + 7) = 0;
  return;
}


