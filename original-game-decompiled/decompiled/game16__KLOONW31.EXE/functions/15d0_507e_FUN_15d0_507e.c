
/* ==== FUN_15d0_507e @ 15d0:507e ==== 
 * signature: undefined __stdcall16far FUN_15d0_507e(undefined4 param_1)
 * body: 15d0:507e-15d0:5154;15d0:5156-15d0:51c5
 */

void __stdcall16far FUN_15d0_507e(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int local_8;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar6 = *(int *)(iVar5 + 0x2c) + 1 >> 1;
  iVar2 = *(int *)(iVar5 + 0x2e) + 1 >> 1;
  bVar1 = *(byte *)(iVar5 + 0xc);
  *(uint *)(iVar5 + 0x36) = (uint)bVar1;
  *(uint *)(iVar5 + 0x34) = (uint)bVar1;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  uVar3 = (uint)*(byte *)(iVar5 + 10);
  if ((4 < *(byte *)(iVar5 + 10)) && (!SBORROW2(uVar3,5))) {
    if (uVar3 == 6 || (int)(uVar3 - 5) < 1) {
      local_8 = (int)((uint)*(byte *)(iVar5 + 0xc) + iVar6 + -1) / (int)(uint)*(byte *)(iVar5 + 0xc)
      ;
      if (local_8 < 1) {
        local_8 = 1;
      }
      *(int *)(iVar5 + 0x34) = iVar6 / local_8;
      *(int *)(iVar5 + 0x30) = iVar6 % local_8;
    }
    else if (0 < (int)(uVar3 - 6)) {
      if (uVar3 == 8 || (int)(uVar3 - 7) < 1) {
        local_8 = (int)((uint)*(byte *)(iVar5 + 0xc) + iVar2 + -1) /
                  (int)(uint)*(byte *)(iVar5 + 0xc);
        if (local_8 < 1) {
          local_8 = 1;
        }
        *(int *)(iVar5 + 0x36) = iVar2 / local_8;
      }
      else {
        if (((int)(uVar3 - 8) < 1) || (1 < (int)(uVar3 - 9))) goto LAB_15d0_519a;
        if (*(int *)(iVar5 + 0x2c) < *(int *)(iVar5 + 0x2e)) {
          uVar3 = (uint)*(byte *)(iVar5 + 0xc);
          iVar4 = uVar3 + iVar6;
        }
        else {
          uVar3 = (uint)*(byte *)(iVar5 + 0xc);
          iVar4 = uVar3 + iVar2;
        }
        local_8 = (iVar4 + -1) / (int)uVar3;
        if (local_8 < 1) {
          local_8 = 1;
        }
        *(int *)(iVar5 + 0x34) = iVar6 / local_8;
        *(int *)(iVar5 + 0x30) = iVar6 % local_8;
        *(int *)(iVar5 + 0x36) = iVar2 / local_8;
      }
      *(int *)(iVar5 + 0x32) = iVar2 % local_8;
    }
  }
LAB_15d0_519a:
  *(undefined4 *)(iVar5 + 0x22) = 0x10000;
  *(int *)(iVar5 + 0x26) = local_8;
  FUN_15d0_4ef0(iVar5,uVar7);
  *(undefined2 *)(iVar5 + 0x12) = 1;
  return;
}


