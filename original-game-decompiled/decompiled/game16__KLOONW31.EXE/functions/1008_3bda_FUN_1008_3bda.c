
/* ==== FUN_1008_3bda @ 1008:3bda ==== 
 * signature: undefined2 __cdecl16far FUN_1008_3bda(undefined4 param_1)
 * body: 1008:3bda-1008:3c30;1008:3c32-1008:3c92;1008:3c94-1008:3cac
 */

undefined2 __cdecl16far FUN_1008_3bda(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (((*(int *)(iVar4 + 10) < 0x43) || (*(int *)(iVar4 + 8) < 3)) || (9 < *(int *)(iVar4 + 8)))
  goto LAB_1008_3ca3;
  if ((*(int *)(iVar4 + 8) < 4) || (8 < *(int *)(iVar4 + 8))) {
    uVar1 = *(uint *)(iVar4 + 10);
    if (((int)uVar1 < 0x57) || (*(int *)(iVar4 + 8) != 3)) {
      local_6 = ((uint *)&UINT_1628_1592)[*(int *)(iVar4 + 8)];
    }
    else {
      local_6 = ((uint *)&UINT_1628_1590)[*(int *)(iVar4 + 8)] + 7;
    }
    if ((uVar1 & 3) == 0) {
      local_6 = local_6 + 1;
    }
    uVar1 = (uVar1 - 0x46) * 0x16d + ((int)(uVar1 - 1) >> 2) + local_6;
    uVar6 = FUN_1008_0430(uVar1 - 0xd,((int)uVar1 >> 0xf) - (uint)(uVar1 < 0xd),7,0);
    iVar2 = (int)uVar6 - local_6;
    iVar3 = -iVar2;
    if (*(int *)(iVar4 + 8) == 3) {
      if ((iVar3 < *(int *)(iVar4 + 0xe)) ||
         ((-*(int *)(iVar4 + 0xe) == iVar2 && (1 < *(int *)(iVar4 + 4))))) goto LAB_1008_3c8e;
    }
    else if ((*(int *)(iVar4 + 0xe) < iVar3) ||
            ((*(int *)(iVar4 + 0xe) == iVar3 && (*(int *)(iVar4 + 4) < 1)))) goto LAB_1008_3c8e;
LAB_1008_3ca3:
    uVar5 = 0;
  }
  else {
LAB_1008_3c8e:
    uVar5 = 1;
  }
  return uVar5;
}


