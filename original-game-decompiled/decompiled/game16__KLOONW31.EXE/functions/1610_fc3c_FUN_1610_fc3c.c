
/* ==== FUN_1610_fc3c @ 1610:fc3c ==== 
 * signature: uint * __stdcall16far FUN_1610_fc3c(int param_1, uint param_2, int param_3, uint param_4, int param_5, uint param_6, int param_7)
 * body: 1610:fc3c-1610:fe25
 */

uint * __stdcall16far
FUN_1610_fc3c(int param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,int param_7
             )

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined4 local_8;
  
  iVar7 = param_5 + (uint)(0xfbff < param_4);
  uVar1 = param_2 + 0x8000;
  iVar2 = param_3 + (uint)(0x7fff < param_2);
  iVar10 = iVar7;
  uVar5 = FUN_1008_0f18();
  uVar8 = param_6 + 0xc + uVar5;
  iVar9 = uVar8 + uVar1;
  iVar11 = param_7 + (uint)(0xfff3 < param_6) + iVar10 + (uint)CARRY2(param_6 + 0xc,uVar5) + iVar2 +
           (uint)CARRY2(uVar8,uVar1);
  puVar12 = FUN_1068_05e8(3,CONCAT22(iVar11,iVar9));
  iVar10 = (int)((ulong)puVar12 >> 0x10);
  puVar4 = (uint *)puVar12;
  if ((puVar4 != (uint *)0x0) || (iVar10 != 0)) {
    piVar3 = *(int **)puVar12;
    *piVar3 = iVar9;
    ((int *)piVar3)[1] = iVar11;
    uVar5 = *puVar12;
    uVar8 = puVar4[1];
    *(int *)(uVar5 + 4) = param_1;
    *(int *)(uVar5 + 6) = param_1 >> 0xf;
    uVar5 = *puVar12;
    uVar8 = puVar4[1];
    *(uint *)(uVar5 + 8) = param_6;
    *(int *)(uVar5 + 10) = param_7;
    uVar5 = puVar4[1];
    puVar6 = (undefined2 *)(param_6 + *puVar12);
    local_8 = (undefined2 *)CONCAT22(uVar5,puVar6);
    *local_8 = 0;
    puVar6[1] = 0;
    puVar6[2] = param_4 + 0x400;
    puVar6[3] = iVar7;
    puVar6[4] = uVar1;
    puVar6[5] = iVar2;
    iVar7 = FUN_1008_0f18();
    puVar6 = (undefined2 *)((int)puVar6 + iVar7 + 0xc);
    *puVar6 = 0;
    puVar6[1] = 0;
  }
  return puVar12;
}


