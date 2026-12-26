
/* ==== FUN_1198_1552 @ 1198:1552 ==== 
 * signature: undefined __stdcall16far FUN_1198_1552(int param_1)
 * body: 1198:1552-1198:1676;1198:1678-1198:16be
 */

void __stdcall16far FUN_1198_1552(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_10;
  long local_a;
  undefined4 local_6;
  
  uVar8 = 0;
  iVar2 = FUN_15d8_1944();
  if (iVar2 != 0) {
    puVar9 = (undefined4 *)0xe928;
    local_10 = (int *)0xe948;
    do {
      local_1c = (int *)CONCAT22(DAT_1628_1f72,local_10);
      if (*local_10 == param_1) {
        bVar1 = FUN_15d8_2068(uVar8);
        if ((int)CONCAT31(extraout_var,bVar1) == 0) {
          FUN_1608_d51c(uVar8 + 1);
        }
        else {
          local_6 = 0;
          local_a = 0;
          local_20 = (undefined4 *)CONCAT22(DAT_1628_1f72,puVar9);
          uVar3 = *(uint *)((int)puVar9 + 2);
          uVar6 = uVar3;
          if ((uVar3 != 0) && (iVar2 = (int)*puVar9, 0 < iVar2)) {
            uVar10 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
            iVar7 = (int)*(undefined4 *)*DAT_1628_2592;
            if ((iVar2 <= *(int *)(iVar7 + 8)) && (0 < (int)uVar3)) {
              uVar5 = ((int *)DAT_1628_0bea)[1];
              uVar6 = uVar5;
              if ((int)uVar3 <=
                  *(int *)(*(int *)(iVar2 * 0x18 + iVar7 + 8) * 0x168 + *DAT_1628_0bea + 0xe)) {
                uVar3 = FUN_1010_0052(CONCAT22(uVar3,iVar2));
                uVar6 = uVar5 | uVar3;
                if (uVar6 != 0) {
                  local_6 = *(long *)(uVar3 + 0x18);
                  local_a = *(long *)(uVar3 + 0x1c);
                }
              }
            }
          }
          if ((local_6 != 0) || (local_a != 0)) {
            iVar2 = FUN_15d8_1aa2(uVar8,local_a,local_6);
            if (iVar2 != 0) {
              iVar2 = FUN_1010_01b6(*local_20);
              local_6 = CONCAT22(uVar6,iVar2);
              FUN_15d0_9678(0,0,*local_20);
            }
          }
        }
        puVar4 = FUN_1010_0024(&local_6,0);
        *puVar9 = *puVar4;
        *local_1c = 0;
      }
      puVar9 = puVar9 + 1;
      local_10 = local_10 + 1;
      uVar3 = FUN_15d8_1944();
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar3);
  }
  return;
}


