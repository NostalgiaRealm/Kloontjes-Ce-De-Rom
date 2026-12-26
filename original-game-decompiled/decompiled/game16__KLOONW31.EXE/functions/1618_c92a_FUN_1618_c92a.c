
/* ==== FUN_1618_c92a @ 1618:c92a ==== 
 * signature: uint * __cdecl16far FUN_1618_c92a(undefined4 param_1, uint param_2, uint param_3, int * param_4)
 * body: 1618:c92a-1618:ca1e
 */

uint * __cdecl16far FUN_1618_c92a(undefined4 param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  uint local_12;
  uint local_10;
  uint local_6;
  uint local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  iVar1 = *(int *)(iVar6 + 0x1a);
  local_10 = 0;
  local_12 = 0;
  local_6 = *(uint *)(iVar6 + 0x16);
  local_4 = (int)local_6 >> 0xf;
  if (((int)local_6 < 0) || (local_6 != 0)) {
    do {
      uVar4 = (local_4 + local_10 + (uint)CARRY2(local_6,local_12)) -
              (uint)(local_6 + local_12 == 0);
      uVar5 = uVar4 >> 1;
      uVar2 = (uint)(CONCAT12((uVar4 & 1) != 0,local_6 + local_12 + -1) >> 1);
      puVar3 = (uint *)(uVar2 * 0xc + *(int *)(iVar6 + 0x18));
      uVar4 = puVar3[1];
      if ((param_3 < uVar4) || ((param_3 <= uVar4 && (param_2 <= *puVar3)))) {
        if ((uVar4 < param_3) ||
           ((local_6 = uVar2, local_4 = uVar5, uVar4 <= param_3 && (*puVar3 <= param_2)))) {
          return puVar3;
        }
      }
      else {
        local_12 = uVar2 + 1;
        local_10 = uVar5 + (0xfffe < uVar2);
      }
    } while ((local_10 < local_4) || ((local_10 <= local_4 && (local_12 < local_6))));
  }
  if (param_4 != (int *)0x0) {
    *param_4 = local_12 * 0xc + *(int *)(iVar6 + 0x18);
    ((int *)param_4)[1] = iVar1;
  }
  return (uint *)0x0;
}


