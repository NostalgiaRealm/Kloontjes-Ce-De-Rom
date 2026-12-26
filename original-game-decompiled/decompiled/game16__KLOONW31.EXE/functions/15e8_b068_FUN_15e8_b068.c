
/* ==== FUN_15e8_b068 @ 15e8:b068 ==== 
 * signature: uint * __stdcall16far FUN_15e8_b068(uint * param_1, char param_2, uint param_3, int * param_4)
 * body: 15e8:b068-15e8:b084;15e8:b086-15e8:b124;15e8:b126-15e8:b214
 */

uint * __stdcall16far FUN_15e8_b068(uint *param_1,char param_2,uint param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong *puVar7;
  int iVar8;
  uint *local_10;
  undefined2 local_a;
  
  local_a = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
  iVar5 = (int)*(undefined4 *)param_4;
  uVar6 = *(uint *)(iVar5 + 0x12) & param_3;
  while( true ) {
    iVar2 = uVar6 * 0xc + iVar5;
    local_10 = (uint *)(iVar2 + 0x14);
    if (*local_10 == 0xffff) break;
    if (*local_10 == param_3) goto LAB_15e8_b1fb;
    if (*(int *)(iVar2 + 0x16) < 0) break;
    uVar6 = *(uint *)(iVar2 + 0x16);
  }
  if (param_2 == '\0') goto LAB_15e8_b137;
  if (*local_10 != 0xffff) {
    if (*(int *)(iVar5 + 0xe) <= *(int *)(iVar5 + 0xc)) {
      iVar2 = (*(int *)(iVar5 + 0xe) >> 1) + *(int *)(iVar5 + 0xe);
      if (iVar2 < 0) {
        iVar2 = 0x7fff;
      }
      uVar1 = iVar2 - 1;
      iVar5 = uVar1 * 0xc + 0x20;
      iVar4 = ((((int)uVar1 >> 0xf) * 3 + (uint)CARRY2(uVar1,uVar1) + (uint)CARRY2(uVar1 * 2,uVar1))
               * 2 + (uint)CARRY2(uVar1 * 3,uVar1 * 3)) * 2 + (uint)CARRY2(uVar1 * 6,uVar1 * 6) +
              (uint)(0xffdf < uVar1 * 0xc);
      if ((iVar4 < 0) || ((iVar4 < 1 && (iVar5 != -1)))) {
        iVar8 = (int)((ulong)param_4 >> 0x10);
        puVar7 = FUN_1078_02d4(3,CONCAT22(iVar4,iVar5),(ulong *)param_4,iVar8);
        if (puVar7 != (ulong *)0x0) {
          iVar5 = *param_4;
          local_a = *(undefined2 *)((int)(ulong *)param_4 + 2);
          local_10 = (uint *)(iVar5 + uVar6 * 0xc + 0x14);
          iVar4 = *(int *)(iVar5 + 0xe);
          if (iVar4 < iVar2) {
            puVar3 = (undefined2 *)(iVar4 * 0xc + iVar5 + 0x14);
            iVar4 = iVar2 - iVar4;
            do {
              *puVar3 = 0xffff;
              puVar3 = puVar3 + 6;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          *(int *)(iVar5 + 0xe) = iVar2;
          goto LAB_15e8_b1b9;
        }
      }
      else {
        FUN_14f0_013c();
      }
LAB_15e8_b137:
      if (param_1 != (uint *)0x0) {
        *param_1 = 0xffff;
      }
      local_10 = (uint *)0x0;
      local_a = 0;
      goto LAB_15e8_b20d;
    }
LAB_15e8_b1b9:
    uVar6 = *(uint *)(iVar5 + 0xc);
    local_10[1] = uVar6;
    *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
  }
  iVar5 = uVar6 * 0xc + iVar5;
  local_10 = (uint *)(iVar5 + 0x14);
  *local_10 = param_3;
  *(undefined4 *)(iVar5 + 0x16) = 0x2ffff;
  *(undefined2 *)(iVar5 + 0x1a) = 0;
  *(undefined4 *)(iVar5 + 0x1c) = 0;
LAB_15e8_b1fb:
  if (param_1 != (uint *)0x0) {
    *param_1 = uVar6;
  }
  local_10 = local_10 + 2;
LAB_15e8_b20d:
  return (uint *)CONCAT22(local_a,local_10);
}


