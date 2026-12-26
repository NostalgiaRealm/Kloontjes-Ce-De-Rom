
/* ==== FUN_1598_115a @ 1598:115a ==== 
 * signature: uint __cdecl16far FUN_1598_115a(undefined2 * param_1, int * param_2, undefined2 param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 1598:115a-1598:118a;1598:118c-1598:11a6;1598:11a8-1598:11f6;1598:11f8-1598:12bc;1598:12be-1598:1342;1598:1344-1598:137f
 */

uint __cdecl16far
FUN_1598_115a(undefined2 *param_1,int *param_2,undefined2 param_3,undefined4 *param_4,
             undefined4 *param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined2 uVar9;
  bool bVar10;
  long lVar11;
  undefined4 uVar12;
  uint local_16;
  int local_14;
  int local_12;
  int local_10;
  
  puVar1 = (undefined2 *)((int)*param_4 + 0x14);
  lVar11 = (*(code *)*puVar1)();
  uVar5 = (uint)lVar11;
  if (lVar11 == 0) {
    uVar9 = (undefined2)((ulong)param_1 >> 0x10);
    if ((local_12 == -1) && (local_10 == -1)) {
      ((undefined2 *)param_1)[1] = 0;
      *param_1 = 0;
      return 0;
    }
    puVar1 = (undefined2 *)((int)*param_4 + 0x14);
    uVar12 = (*(code *)*puVar1)();
    uVar5 = (uint)uVar12;
    uVar6 = (uint)((ulong)uVar12 >> 0x10) | uVar5;
    if (uVar6 == 0) {
      puVar2 = FUN_1598_0dfc(param_5,param_2,param_3,local_16,local_14);
      if (uVar6 == 0 && puVar2 == (undefined4 *)0x0) {
        return 2;
      }
      puVar1 = (undefined2 *)((int)*param_4 + 0x14);
      lVar11 = (*(code *)*puVar1)();
      uVar5 = (uint)lVar11;
      if (lVar11 == 0) {
        puVar8 = *(uint **)(puVar2 + 6);
        uVar5 = *(uint *)((int)puVar2 + 0x1a);
        uVar7 = uVar5;
        do {
          if ((local_10 == 0) && (local_12 == 0)) {
            uVar5 = *(int *)((int)puVar2 + 0x16) - 1;
            FUN_1618_ce2e(0,0,uVar5,(int)uVar5 >> 0xf,*(int *)(puVar2 + 6),
                          *(undefined2 *)((int)puVar2 + 0x1a));
            *param_1 = puVar2;
            ((undefined2 *)param_1)[1] = uVar6;
            return 0;
          }
          piVar3 = FUN_1588_0a32((int *)CONCAT22(param_3,param_2),*puVar8,puVar8[1]);
          *puVar8 = (uint)piVar3;
          puVar8[1] = uVar7;
          if (uVar7 == 0 && *puVar8 == 0) {
            return 0x14;
          }
          if ((char)puVar8[5] == '\x01') {
            uVar4 = FUN_1598_115a((uint *)CONCAT22(uVar5,puVar8 + 2),param_2,param_3,param_4,param_5
                                 );
            bVar10 = uVar7 != 0;
            uVar7 = 0;
            if (bVar10 || uVar4 != 0) {
              return uVar4;
            }
          }
          else if (4 < puVar8[4]) {
            puVar1 = (undefined2 *)((int)*param_5 + 0xc);
            uVar12 = (*(code *)*puVar1)();
            uVar7 = (uint)((ulong)uVar12 >> 0x10);
            puVar8[2] = (uint)uVar12;
            puVar8[3] = uVar7;
            if (uVar7 == 0 && puVar8[2] == 0) {
              return 2;
            }
            puVar1 = (undefined2 *)((int)*param_4 + 0x14);
            lVar11 = (*(code *)*puVar1)();
            uVar7 = 0;
            if (lVar11 != 0) {
              return (uint)lVar11;
            }
          }
          *(int *)((int)puVar2 + 0x16) = *(int *)((int)puVar2 + 0x16) + 1;
          puVar8 = puVar8 + 6;
          bVar10 = local_12 == 0;
          local_12 = local_12 + -1;
          local_10 = local_10 - (uint)bVar10;
        } while( true );
      }
    }
  }
  return uVar5;
}


