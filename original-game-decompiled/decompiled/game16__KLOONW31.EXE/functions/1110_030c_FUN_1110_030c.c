
/* ==== FUN_1110_030c @ 1110:030c ==== 
 * signature: undefined2 * __stdcall16far FUN_1110_030c(undefined2 * param_1)
 * body: 1110:030c-1110:0408
 */

undefined2 * __stdcall16far FUN_1110_030c(undefined2 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  ulong *puVar3;
  undefined4 *puVar4;
  ulong uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 uStack_c;
  undefined2 uStack_8;
  undefined4 local_6;
  
  uVar7 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  uVar1 = *(undefined4 *)((int)DAT_1628_2592 + 0x62);
  iVar6 = *(int *)((int)DAT_1628_2592 + 100);
  if (iVar6 != 0) {
    uVar7 = (undefined2)uVar1;
    iVar2 = FUN_1010_01b6(CONCAT22(iVar6,uVar7));
    local_6._2_2_ = iVar6;
    if (((iVar6 != 0 || iVar2 != 0) && (*(char *)(iVar2 + 0xe) == '\v')) &&
       (*(int *)(iVar2 + 0x18) == 3)) {
      uStack_c = (undefined2)((ulong)uVar1 >> 0x10);
      goto LAB_1110_03f9;
    }
  }
  puVar3 = (ulong *)FUN_1050_0000((undefined2 *)&local_6,0xb);
  uVar5 = *puVar3;
  iVar6 = *(int *)((int)puVar3 + 2);
  while ((iVar6 != 0 &&
         (iVar2 = FUN_1010_0052(uVar5), local_6._2_2_ = iVar6, iVar6 != 0 || iVar2 != 0))) {
    if (*(int *)(iVar2 + 0x18) == 3) {
      uStack_8 = (undefined2)(uVar5 >> 0x10);
      *(ulong *)((int)DAT_1628_2592 + 0x62) = uVar5;
      goto LAB_1110_03f6;
    }
    puVar3 = (ulong *)FUN_1498_0700((undefined2 *)&local_6,0xb,uVar5);
    uVar5 = *puVar3;
    iVar6 = *(int *)((int)puVar3 + 2);
  }
  puVar4 = FUN_1010_0024(&local_6,0);
  *(undefined4 *)((int)DAT_1628_2592 + 0x62) = *puVar4;
  uVar7 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  uVar5 = (ulong)*(uint *)((int)DAT_1628_2592 + 0x62);
  uStack_8 = *(undefined2 *)((int)DAT_1628_2592 + 100);
LAB_1110_03f6:
  uVar7 = (undefined2)uVar5;
  uStack_c = uStack_8;
LAB_1110_03f9:
  *param_1 = uVar7;
  param_1[1] = uStack_c;
  return param_1;
}


