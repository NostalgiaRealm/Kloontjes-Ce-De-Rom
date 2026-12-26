
/* ==== FUN_1048_0a71 @ 1048:0a71 ==== 
 * signature: undefined2 __stdcall16far FUN_1048_0a71(byte param_1, undefined2 * param_2, undefined2 param_3, undefined4 param_4)
 * body: 1048:0a71-1048:0d2e
 */

undefined2 __stdcall16far
FUN_1048_0a71(byte param_1,undefined2 *param_2,undefined2 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined2 local_1a [2];
  uint local_16;
  uint local_14;
  uint local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  undefined2 local_a;
  byte *local_8;
  undefined2 local_6;
  
  local_a = 0;
  uVar9 = (undefined2)((ulong)param_4 >> 0x10);
  if ((*(uint *)((int)param_4 + 0x32) & 0x100) != 0) {
    uVar2 = *(undefined4 *)*(undefined4 *)((int)param_4 + 0x2a);
    param_1 = (char)*(undefined2 *)((int)uVar2 + 6) - param_1;
  }
  FUN_1010_0c06((byte **)CONCAT22(unaff_SS,&local_8),(undefined2 *)CONCAT22(unaff_SS,local_1a),
                param_4);
  uVar1 = *(uint *)(local_1a[0] + 4);
  local_e = *(uint *)(local_1a[0] + 8);
  FUN_1010_05d2((uint *)CONCAT22(unaff_SS,&local_16),(undefined2 *)CONCAT22(param_3,param_2));
  OFFSETRECT();
  uVar6 = local_16;
  if ((int)local_16 < 1) {
    uVar6 = 0;
  }
  uVar4 = uVar1;
  if (((int)uVar6 < (int)uVar1) && (uVar4 = local_16, (int)local_16 < 1)) {
    uVar4 = 0;
  }
  uVar6 = local_12;
  if ((int)local_12 < 1) {
    uVar6 = 0;
  }
  uVar5 = uVar1;
  if (((int)uVar6 < (int)uVar1) && (uVar5 = local_12, (int)local_12 < 1)) {
    uVar5 = 0;
  }
  if ((int)local_e < 0) {
    local_e = -local_e;
    uVar6 = local_14;
    if ((int)local_14 < 1) {
      uVar6 = 0;
    }
    uVar8 = local_e;
    if (((int)uVar6 < (int)local_e) && (uVar8 = local_14, (int)local_14 < 1)) {
      uVar8 = 0;
    }
    uVar6 = local_10;
    if ((int)local_10 < 1) {
      uVar6 = 0;
    }
    uVar3 = local_e;
    if (((int)uVar6 < (int)local_e) && (uVar3 = local_10, (int)local_10 < 1)) {
      uVar3 = 0;
    }
  }
  else {
    local_c = local_14;
    if ((int)(local_e - local_10) < 1) {
      iVar7 = 0;
    }
    else {
      iVar7 = local_e - local_10;
    }
    uVar8 = local_e;
    if (iVar7 < (int)local_e) {
      if ((int)(local_e - local_10) < 1) {
        uVar8 = 0;
      }
      else {
        uVar8 = local_e - local_10;
      }
    }
    if ((int)(local_e - local_14) < 1) {
      iVar7 = 0;
    }
    else {
      iVar7 = local_e - local_14;
    }
    uVar3 = local_e;
    if (iVar7 < (int)local_e) {
      if ((int)(local_e - local_14) < 1) {
        uVar3 = 0;
      }
      else {
        uVar3 = local_e - local_14;
      }
    }
  }
  local_10 = uVar3;
  local_14 = uVar8;
  iVar7 = *(int *)(local_1a[0] + 0xe);
  local_16 = uVar4;
  local_12 = uVar5;
  if (iVar7 == 1) {
    local_a = FUN_1578_0000();
  }
  else if (iVar7 == 4) {
    local_a = FUN_1578_0012(uVar1,uVar4,local_14,uVar5,local_10,(byte *)CONCAT22(local_6,local_8),
                            param_1);
  }
  else if (iVar7 == 8) {
    local_a = FUN_1048_0999(uVar1,uVar4,local_14,uVar5,local_10,(byte *)CONCAT22(local_6,local_8),
                            param_1);
  }
  else {
    local_a = 0;
  }
  return local_a;
}


