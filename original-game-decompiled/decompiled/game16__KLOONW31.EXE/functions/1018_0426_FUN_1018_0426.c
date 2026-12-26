
/* ==== FUN_1018_0426 @ 1018:0426 ==== 
 * signature: undefined __stdcall16far FUN_1018_0426(undefined4 param_1)
 * body: 1018:0426-1018:05bc;1018:05be-1018:05fc
 */

void __stdcall16far FUN_1018_0426(undefined4 param_1)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar5;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined4 local_a;
  int iVar4;
  int *piVar6;
  
  if (*(char *)0x4638 == '\0') {
    return;
  }
  iVar4 = (int)param_1;
  piVar3 = (int *)(iVar4 + 0x1008);
  piVar6 = (int *)CONCAT22(param_1._2_2_,piVar3);
  piVar5 = (int *)(iVar4 + 0xff0);
  local_a = (int *)CONCAT22(param_1._2_2_,piVar5);
  if ((*(char *)0x463e == '\0') && (*(int *)(iVar4 + 0xff2) != 0)) {
    *(undefined4 *)piVar6 = *(undefined4 *)local_a;
  }
  uVar7 = param_1._2_2_;
  if ((*(int *)(iVar4 + 0x1f98) == *piVar6) &&
     (*(int *)(iVar4 + 0x1f9a) == *(int *)(iVar4 + 0x100a))) {
    if (0 < *piVar3) {
      uVar9 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar8 = (int)*(undefined4 *)*DAT_1628_2592;
      if ((((*piVar3 <= *(int *)(iVar8 + 8)) && (0 < *(int *)(iVar4 + 0x100a))) &&
          (*(int *)(iVar4 + 0x100a) <=
           *(int *)((int)*DAT_1628_0bea + *(int *)(iVar8 + *piVar6 * 0x18 + 8) * 0x168 + 0xe))) &&
         ((iVar8 = FUN_1040_058e(0,*(undefined4 *)piVar6), iVar8 == 0 &&
          (iVar8 = FUN_1010_0052(*(undefined4 *)piVar6), (*(byte *)(iVar8 + 0xd) & 0x40) != 0))))
      goto LAB_1018_0520;
    }
    bVar1 = false;
  }
  else {
LAB_1018_0520:
    bVar1 = true;
  }
  if ((*(int *)(iVar4 + 0x1f80) == *local_a) &&
     (*(int *)(iVar4 + 0x1f82) == *(int *)(iVar4 + 0xff2))) {
    if (0 < *piVar5) {
      uVar9 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar8 = (int)*(undefined4 *)*DAT_1628_2592;
      if ((((*piVar5 <= *(int *)(iVar8 + 8)) && (0 < *(int *)(iVar4 + 0xff2))) &&
          (*(int *)(iVar4 + 0xff2) <=
           *(int *)((int)*DAT_1628_0bea + *(int *)(iVar8 + *local_a * 0x18 + 8) * 0x168 + 0xe))) &&
         ((iVar8 = FUN_1040_058e(0,*(undefined4 *)local_a), iVar8 == 0 &&
          (iVar8 = FUN_1010_0052(*(undefined4 *)local_a), (*(byte *)(iVar8 + 0xd) & 0x40) != 0))))
      goto LAB_1018_05be;
    }
    bVar2 = false;
  }
  else {
LAB_1018_05be:
    bVar2 = true;
  }
  if (bVar1) {
    FUN_1150_03be(1,'\0',iVar4,param_1._2_2_);
  }
  if (bVar2) {
    FUN_1150_03be(2,'\0',iVar4,param_1._2_2_);
  }
  if ((bVar1) || (bVar2)) {
    FUN_11d8_087c();
  }
  return;
}


