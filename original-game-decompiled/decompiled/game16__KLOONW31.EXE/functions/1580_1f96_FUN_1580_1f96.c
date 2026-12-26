
/* ==== FUN_1580_1f96 @ 1580:1f96 ==== 
 * signature: undefined2 __cdecl16far FUN_1580_1f96(int * param_1, char * param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 * param_8)
 * body: 1580:1f96-1580:2082;1580:2084-1580:20ae;1580:20b0-1580:2161
 */

undefined2 __cdecl16far
FUN_1580_1f96(int *param_1,char *param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7,undefined2 *param_8)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 extraout_DX;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  uint *unaff_CS;
  undefined2 unaff_SS;
  long lVar10;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_10 = 0;
  local_12 = 0;
  local_c = 0;
  local_e = 0;
  local_8 = 0;
  local_a = 0;
  uVar8 = (undefined2)((ulong)param_8 >> 0x10);
  ((undefined2 *)param_8)[1] = 0;
  *param_8 = 0;
  puVar2 = (undefined2 *)((int)**(undefined4 **)((int *)param_1 + 6) + 0xc);
  local_6 = (undefined4 *)(*(code *)*puVar2)();
  uVar5 = (undefined2)((ulong)local_6 >> 0x10);
  puVar7 = (undefined4 *)local_6;
  if (local_6 == (undefined4 *)0x0) {
    return 2;
  }
  *(undefined2 *)local_6 = 0x2d2e;
  *(undefined2 *)((int)puVar7 + 2) = (uint *)&UINT_1628_1620;
  uVar9 = (undefined2)((ulong)*(undefined4 *)((int *)param_1 + 6) >> 0x10);
  iVar6 = (int)*(undefined4 *)((int *)param_1 + 6);
  uVar1 = *(undefined2 *)(iVar6 + 0xe);
  *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(iVar6 + 0xc);
  *(undefined2 *)((int)puVar7 + 6) = uVar1;
  *(int **)(puVar7 + 2) = (int *)param_1;
  *(undefined2 *)((int)puVar7 + 10) = param_1._2_2_;
  puVar2 = (undefined2 *)((int)*local_6 + 4);
  (*(code *)*puVar2)();
  lVar10 = CONCAT22(extraout_DX,local_a);
  puVar3 = local_6;
  if (((int *)param_1)[1] != 0 || *param_1 != 0) {
    puVar2 = (undefined2 *)((int)**(undefined4 **)param_1 + 0x14);
    lVar10 = (*(code *)*puVar2)();
    local_8 = (undefined2)((ulong)lVar10 >> 0x10);
    puVar3 = local_6;
    if (lVar10 == 1) {
      local_c = 0;
      local_e = 0;
    }
    else if (lVar10 != 0) goto LAB_1580_20f3;
  }
  iVar6 = (int)((ulong)lVar10 >> 0x10);
  local_6._2_2_ = (int)((ulong)puVar3 >> 0x10);
  if (local_c == 0 && local_e == 0) {
    unaff_CS = (uint *)&UINT_1628_1598;
    local_6 = puVar3;
    iVar4 = FUN_1598_03bc((int)(int *)param_1,param_1._2_2_,(char *)CONCAT22(param_3,param_2),
                          param_6,param_7,(undefined2 *)CONCAT22(unaff_SS,&local_12));
    puVar3 = local_6;
    lVar10 = CONCAT22(iVar6,iVar4);
    if (iVar6 == 0 && iVar4 == 0) {
      *(undefined2 *)(puVar7 + 5) = local_12;
      *(undefined2 *)((int)puVar7 + 0x16) = local_10;
      *(undefined2 *)((int)puVar7 + 0x3e) = 0;
      *(undefined2 *)(puVar7 + 0xf) = 0;
      lVar10 = CONCAT22(iVar6,iVar4);
    }
  }
  else {
    *(int *)(puVar7 + 0xf) = local_e;
    *(int *)((int)puVar7 + 0x3e) = local_c;
    *(undefined2 *)((int)puVar7 + 0x16) = 0;
    *(undefined2 *)(puVar7 + 5) = 0;
    lVar10 = CONCAT22(local_8,(int)lVar10);
  }
LAB_1580_20f3:
  local_8 = (undefined2)((ulong)lVar10 >> 0x10);
  local_6._2_2_ = (int)((ulong)puVar3 >> 0x10);
  if (lVar10 != 0) {
    puVar2 = (undefined2 *)((int)*puVar7 + 8);
    (*(code *)*puVar2)(unaff_CS,puVar7,local_6._2_2_);
    local_6 = puVar3;
    puVar7 = (undefined4 *)0x0;
    puVar3 = (undefined4 *)((ulong)local_6 & 0xffff);
  }
  local_6._2_2_ = (int)((ulong)puVar3 >> 0x10);
  if (local_6._2_2_ != 0 || puVar7 != (undefined4 *)0x0) {
    iVar6 = ((int *)param_1)[0x15];
    *(int *)(puVar7 + 4) = ((int *)param_1)[0x14];
    *(int *)((int)puVar7 + 0x12) = iVar6;
    ((int *)param_1)[0x14] = (int)puVar7;
    ((int *)param_1)[0x15] = local_6._2_2_;
    puVar2 = (undefined2 *)((int)*puVar7 + 4);
    (*(code *)*puVar2)(unaff_CS,puVar7,local_6._2_2_);
    local_6 = puVar3;
  }
  *param_8 = puVar7;
  ((undefined2 *)param_8)[1] = local_6._2_2_;
  return (int)lVar10;
}


