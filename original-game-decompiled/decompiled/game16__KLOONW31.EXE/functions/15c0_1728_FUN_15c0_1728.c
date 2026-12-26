
/* ==== FUN_15c0_1728 @ 15c0:1728 ==== 
 * signature: uint * __stdcall16far FUN_15c0_1728(undefined4 * param_1)
 * body: 15c0:1728-15c0:17a4;15c0:17a6-15c0:1804;15c0:1806-15c0:1880;15c0:1882-15c0:1973
 */

uint * __stdcall16far FUN_15c0_1728(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int unaff_SS;
  uint *puVar8;
  undefined4 local_18;
  int local_12;
  undefined4 local_10;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (((undefined4 *)param_1)[4] == 0) {
    puVar8 = (uint *)FUN_15d0_d89c('\n',(undefined2 *)
                                        *(undefined4 *)((int)(undefined4 *)param_1 + 0x1e));
    local_6._2_2_ = (int)((ulong)puVar8 >> 0x10);
    puVar3 = (uint *)puVar8;
    if (local_6._2_2_ == 0 && puVar3 == (uint *)0x0) {
      FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_18));
      FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
      puVar8 = FUN_15c0_1678(param_1,*(undefined4 *)((int)*param_1 + 4));
      local_6._2_2_ = (int)((ulong)puVar8 >> 0x10);
      puVar3 = (uint *)puVar8;
      FUN_1608_6fbe((int)local_18,(uint *)((ulong)local_18 >> 0x10));
      FUN_15d0_d87e(CONCAT13((char)((uint)local_6._2_2_ >> 8),CONCAT12((char)local_6._2_2_,puVar3)),
                    10,(undefined4 *)
                       (undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x1e),
                    (int)((ulong)*(undefined4 *)((int)(undefined4 *)param_1 + 0x1e) >> 0x10));
    }
  }
  else {
    iVar1 = *(int *)((undefined4 *)param_1 + 6);
    local_10 = ((undefined4 *)param_1)[4];
    uVar2 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x12);
    iVar4 = (int)local_10;
    iVar5 = iVar4 + iVar1 * 0x18;
    pcVar6 = (char *)(iVar5 + 0x1f38);
    local_6 = (undefined4 *)CONCAT22(uVar2,(uint *)local_6);
    local_a = (char *)CONCAT22(uVar2,(char *)(iVar5 + 0xfa8));
    if (*(char *)(iVar1 * 0x14 + iVar4 + 0x552d) == '\n') {
      iVar7 = iVar1 * 0x14 + iVar4;
      puVar3 = (uint *)*(undefined2 *)(iVar7 + 0x5522);
      local_12 = *(int *)(iVar7 + 0x5524);
    }
    else {
      puVar3 = (uint *)0x0;
      local_12 = 0;
    }
    if (((((local_12 != 0 || puVar3 != (uint *)0x0) &&
          (*(int *)((int)*(undefined4 *)puVar3 + 2) == *(int *)(iVar5 + 0xfac))) &&
         (*(int *)((int)*(undefined4 *)puVar3 + 4) == *(int *)(iVar5 + 0xfae))) &&
        ((*(int *)(iVar5 + 0x1f3e) == 0 ||
         ((*(int *)(iVar5 + 0x1f3c) == *(int *)(iVar5 + 0xfac) &&
          (*(int *)(iVar5 + 0x1f3e) == *(int *)(iVar5 + 0xfae))))))) &&
       ((*pcVar6 == '\0' || (*pcVar6 == *local_a)))) {
LAB_15c0_1876:
      return (uint *)CONCAT22(local_12,puVar3);
    }
    local_c = iVar1;
    if (local_12 != 0 || puVar3 != (uint *)0x0) {
      if ((*(int *)((int)*(undefined4 *)puVar3 + 2) == *(int *)(iVar5 + 0xfac)) &&
         (*(int *)((int)*(undefined4 *)puVar3 + 4) == *(int *)(iVar5 + 0xfae))) {
        if (*pcVar6 != *local_a) {
          FUN_15c0_2082((undefined4 *)puVar3,local_12);
        }
        goto LAB_15c0_1876;
      }
      local_10._2_2_ = (undefined2)((ulong)local_10 >> 0x10);
      uVar2 = local_10._2_2_;
      iVar5 = iVar4 + iVar1 * 0x14;
      if (*(char *)(iVar5 + 0x552d) == '\n') {
        local_6 = (undefined4 *)*(undefined4 *)(iVar5 + 0x5522);
      }
      else {
        local_6 = (undefined4 *)0x0;
      }
      FUN_1430_0000('\n',iVar1,iVar4,uVar2);
      FUN_15c0_1efa((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
      FUN_13a8_01b2(&local_6,unaff_SS);
    }
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_18));
    FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
    puVar8 = FUN_15c0_1678(param_1,*(undefined4 *)((char *)local_a + 4));
    local_6._2_2_ = (int)((ulong)puVar8 >> 0x10);
    local_6._0_2_ = (uint *)puVar8;
    FUN_1608_6fbe((int)local_18,(uint *)((ulong)local_18 >> 0x10));
    FUN_1258_0034((uint *)local_6,(ulong)CONCAT12(10,local_6._2_2_),iVar1,iVar4,
                  (int)((ulong)local_10 >> 0x10));
    puVar3 = (uint *)local_6;
  }
  return (uint *)CONCAT22(local_6._2_2_,puVar3);
}


