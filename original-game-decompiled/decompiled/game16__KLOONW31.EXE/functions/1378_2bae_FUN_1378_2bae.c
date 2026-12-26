
/* ==== FUN_1378_2bae @ 1378:2bae ==== 
 * signature: uint * __stdcall16far FUN_1378_2bae(long * param_1, int param_2)
 * body: 1378:2bae-1378:2c1a;1378:2c1c-1378:2d4b
 */

uint * __stdcall16far FUN_1378_2bae(long *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int local_14;
  int local_10;
  int local_4;
  
  if ((param_2 != 0 || param_1 != (long *)0x0) && (*param_1 != 0)) {
    puVar9 = (undefined4 *)FUN_1090_053a(param_1,param_2);
    if ((int)((ulong)puVar9 >> 0x10) != 0 || (undefined4 *)puVar9 != (undefined4 *)0x0) {
      uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar6 = (int)*param_1;
      if (*(int *)(iVar6 + 0x20) == *(int *)(iVar6 + 0x22)) {
        iVar6 = *(int *)((int)*param_1 + 0x20);
        puVar10 = FUN_1160_027c(iVar6,iVar6 >> 0xf,1,1,puVar9,(long *)CONCAT22(param_2,param_1));
        iVar6 = (int)((ulong)puVar10 >> 0x10);
        puVar10 = (uint *)((ulong)puVar10 & 0xffff);
      }
      else {
        iVar3 = FUN_10a0_054a((long)*(int *)((int)*param_1 + 0x20),puVar9);
        local_4 = FUN_10a0_054a((long)*(int *)((int)*param_1 + 0x22),puVar9);
        if (*(int *)((int)*puVar9 + local_4 * 4 + 0x14) == *(int *)((int)*param_1 + 0x22)) {
          local_4 = local_4 + -1;
        }
        local_10 = (local_4 - iVar3) + 1;
        puVar10 = FUN_1130_05c4((ulong)(local_10 * 0x14 + 2));
        iVar6 = (int)((ulong)puVar10 >> 0x10);
        if (iVar6 != 0 || (uint *)puVar10 != (uint *)0x0) {
          **(int **)puVar10 = local_10;
          uVar1 = ((uint *)puVar10)[1];
          puVar4 = (undefined4 *)(*puVar10 + 2);
          uVar8 = (undefined2)((ulong)*puVar9 >> 0x10);
          iVar7 = (int)*puVar9;
          uVar2 = *(undefined4 *)*(undefined4 *)(iVar7 + 4);
          piVar5 = (int *)(iVar7 + iVar3 * 4 + 0x14);
          iVar3 = *(int *)((int)*param_1 + 0x20);
          while( true ) {
            local_10 = local_10 + -1;
            if (local_10 < 0) break;
            local_14 = (int)uVar2;
            FUN_1160_01f6((long)*piVar5 - (long)iVar3,piVar5[1] * 0x12 + local_14,
                          (int)((ulong)uVar2 >> 0x10),puVar4,uVar1);
            puVar4 = puVar4 + 5;
            piVar5 = piVar5 + 2;
          }
          *(undefined4 *)((int)*(undefined4 *)puVar10 + 2) = 0;
        }
        puVar10 = (uint *)((ulong)puVar10 & 0xffff);
      }
      goto LAB_1378_2d45;
    }
  }
  puVar10 = (uint *)0x0;
  iVar6 = 0;
LAB_1378_2d45:
  return (uint *)CONCAT22(iVar6,(uint *)puVar10);
}


