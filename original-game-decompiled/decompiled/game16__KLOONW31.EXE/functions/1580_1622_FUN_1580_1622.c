
/* ==== FUN_1580_1622 @ 1580:1622 ==== 
 * signature: int __cdecl16far FUN_1580_1622(undefined4 param_1)
 * body: 1580:1622-1580:17af
 */

int __cdecl16far FUN_1580_1622(undefined4 param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  
  iVar9 = (int)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  uVar1 = *(undefined2 *)(iVar8 + 8);
  uVar2 = *(uint *)(iVar8 + 10);
  uVar6 = uVar2;
  if (*(int *)(iVar8 + 0x3e) != 0 || *(int *)(iVar8 + 0x3c) != 0) {
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar8 + 0x3c) + 0xc);
    uVar10 = (*(code *)*puVar3)();
    if ((int)uVar10 != 1) {
      return (int)uVar10;
    }
    uVar6 = 0;
    if ((int)((ulong)uVar10 >> 0x10) != 0) {
      return 1;
    }
  }
  uVar4 = FUN_1580_17b0(param_1);
  uVar6 = uVar6 | uVar4;
  if (((uVar6 != 0) && (*(int *)(iVar8 + 0x16) != 0 || *(int *)(iVar8 + 0x14) != 0)) &&
     (((iVar5 = FUN_1598_04b0(uVar1,uVar2,(uint *)*(undefined2 *)(iVar8 + 0x14),
                              *(int *)(iVar8 + 0x16)), uVar6 != 0 || iVar5 != 0 ||
       (((iVar7 = iVar9,
         iVar5 = FUN_1598_0506(uVar1,uVar2,(int *)*(undefined2 *)(iVar8 + 0x14),
                               *(uint *)(iVar8 + 0x16),0,(uint *)&UINT_1628_1588,
                               (int *)CONCAT22(iVar9,(int *)(iVar8 + 0x18))),
         iVar7 != 0 || iVar5 != 0 ||
         (iVar7 = iVar9,
         iVar5 = FUN_1598_0506(uVar1,uVar2,(int *)*(undefined2 *)(iVar8 + 0x14),
                               *(uint *)(iVar8 + 0x16),0x12,(uint *)&UINT_1628_1588,
                               (int *)CONCAT22(iVar9,(int *)(iVar8 + 0x1c))),
         iVar7 != 0 || iVar5 != 0)) ||
        (iVar7 = iVar9,
        iVar5 = FUN_1598_0506(uVar1,uVar2,(int *)*(undefined2 *)(iVar8 + 0x14),
                              *(uint *)(iVar8 + 0x16),0x22,(uint *)&UINT_1628_1588,
                              (int *)CONCAT22(iVar9,(int *)(iVar8 + 0x20))),
        iVar7 != 0 || iVar5 != 0)))) ||
      ((iVar7 = iVar9,
       iVar5 = FUN_1598_0506(uVar1,uVar2,(int *)*(undefined2 *)(iVar8 + 0x14),
                             *(uint *)(iVar8 + 0x16),0x32,(uint *)&UINT_1628_1588,
                             (int *)CONCAT22(iVar9,(int *)(iVar8 + 0x24))), iVar7 != 0 || iVar5 != 0
       || (iVar5 = FUN_1598_0506(uVar1,uVar2,(int *)*(undefined2 *)(iVar8 + 0x14),
                                 *(uint *)(iVar8 + 0x16),0x42,(uint *)&UINT_1628_1588,
                                 (int *)CONCAT22(iVar9,(int *)(iVar8 + 0x28))),
          iVar9 != 0 || iVar5 != 0)))))) {
    return iVar5;
  }
  return 0;
}


