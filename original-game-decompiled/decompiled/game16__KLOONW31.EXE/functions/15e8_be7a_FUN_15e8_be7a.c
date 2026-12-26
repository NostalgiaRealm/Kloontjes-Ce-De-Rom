
/* ==== FUN_15e8_be7a @ 15e8:be7a ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_be7a(undefined4 * param_1)
 * body: 15e8:be7a-15e8:bf15
 */

undefined2 __stdcall16far FUN_15e8_be7a(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int *piVar8;
  int *piVar9;
  undefined2 local_c;
  undefined2 local_a;
  
  uVar7 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar5 = (int)*param_1;
  lVar3 = *(long *)(iVar5 + 8);
  if (0 < lVar3) {
    iVar6 = 0;
    local_a = (int)lVar3;
    local_c = *(int *)(iVar5 + 10) + -1 + (uint)(local_a != 0);
    do {
      do {
        uVar7 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar5 = (int)*param_1;
        piVar1 = (int *)*(undefined2 *)(iVar5 + iVar6 + 0x60);
        iVar5 = *(int *)(iVar5 + iVar6 + 0x62);
        if (iVar5 != 0 || piVar1 != (int *)0x0) {
          if ((*(byte *)((int)*(undefined4 *)piVar1 + 0x26) & 2) != 0) {
            FUN_11e0_0262(piVar1,iVar5);
          }
          iVar2 = *(int *)((int)*(undefined4 *)piVar1 + 0x30);
          if (-1 < iVar2) {
            piVar9 = (int *)*(undefined4 *)0xbcf2;
            piVar8 = (int *)CONCAT22(iVar5,piVar1);
            uVar4 = FUN_10a8_1a3e(iVar2);
            FUN_15f0_3c62(uVar4,(undefined4 *)piVar8,piVar9);
          }
        }
        iVar6 = iVar6 + 0xc;
        local_a = local_a + -1;
      } while (local_a != 0);
      local_c = local_c + -1;
    } while (-1 < local_c);
  }
  return 0;
}


