
/* ==== FUN_1078_031e @ 1078:031e ==== 
 * signature: int __stdcall16far FUN_1078_031e(ulong param_1, uint param_2)
 * body: 1078:031e-1078:039a
 */

int __stdcall16far FUN_1078_031e(ulong param_1,uint param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  uint *puVar8;
  int local_4;
  
  puVar8 = (uint *)&UINT_1628_1628;
  iVar5 = 0;
  local_4 = 0;
  if (((*(char *)&DAT_1628_0b64 == '\0') || (param_1 < *(ulong *)0xb4c)) ||
     (uVar3 = FUN_10b0_02fe(param_1), (char)uVar3 != '\0')) {
    do {
      uVar3 = param_2 | 0x40;
      uVar6 = 0x1778;
      iVar5 = GLOBALALLOC();
      if (iVar5 != 0) break;
      uVar6 = 0x1318;
      iVar4 = FUN_1318_0100((int *)CONCAT22(unaff_SS,&local_4),param_1);
    } while (iVar4 != 0);
    if (iVar5 != 0) {
      uVar7 = GLOBALSIZE(uVar6,iVar5,uVar3,puVar8);
      iVar4 = (int)((ulong)uVar7 >> 0x10);
      puVar1 = (uint *)&DAT_1628_0b48;
      uVar3 = *puVar1;
      *puVar1 = *puVar1 + (uint)uVar7;
      piVar2 = (int *)((int)(undefined4 *)&DAT_1628_0b48 + 2);
      *piVar2 = *piVar2 + iVar4 + (uint)CARRY2(uVar3,(uint)uVar7);
      *(int *)&DAT_1628_0b62 = *(int *)&DAT_1628_0b62 + iVar4 + 1;
    }
  }
  return iVar5;
}


