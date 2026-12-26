
/* ==== FUN_13e0_02be @ 13e0:02be ==== 
 * signature: undefined __stdcall16far FUN_13e0_02be(byte * param_1, int param_2)
 * body: 13e0:02be-13e0:0376;13e0:0378-13e0:03c6
 */

void __stdcall16far FUN_13e0_02be(byte *param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  undefined2 uVar8;
  int unaff_SS;
  uint *puVar9;
  int local_a [2];
  undefined2 local_6;
  uint local_4;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar5 = (byte *)param_1;
  if (*param_1 == 0xff) {
    uVar3 = 0xffff;
    pbVar7 = pbVar5;
    do {
      pbVar7 = pbVar7 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    } while (*pbVar7 != 0);
    uVar3 = ~uVar3 - 1;
  }
  else {
    uVar3 = (uint)*param_1;
  }
  if ((int)uVar3 < 1) {
    puVar2 = (uint *)0x0;
  }
  else {
    if (*param_1 == 0xff) {
      uVar3 = 0xffff;
      pbVar7 = pbVar5;
      do {
        pbVar7 = pbVar7 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar7 != 0);
      uVar3 = ~uVar3 - 1;
      local_4 = uVar3;
    }
    else {
      uVar3 = (uint)*param_1;
    }
    puVar9 = FUN_1068_05e8(1,(long)(int)(uVar3 + 2));
    local_6 = (undefined2)((ulong)puVar9 >> 0x10);
    puVar2 = (uint *)0x0;
    if (puVar9 != (uint *)0x0) {
      FUN_1010_03d6(local_a,unaff_SS,puVar9);
      if (*param_1 == 0xff) {
        uVar3 = 0xffff;
        do {
          pbVar5 = pbVar5 + 1;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
        } while (*pbVar5 != 0);
        uVar3 = ~uVar3 - 1;
        local_4 = uVar3;
      }
      else {
        uVar3 = (uint)*param_1;
      }
      FUN_1120_0a98((long)(int)(uVar3 + 2),*(undefined2 **)(uint *)puVar9,(undefined2 *)param_1);
      FUN_1010_0404();
      puVar2 = (uint *)CONCAT22(local_6,(uint *)puVar9);
    }
  }
  local_6 = (undefined2)((ulong)puVar2 >> 0x10);
  piVar1 = (int *)*DAT_1628_2592;
  iVar4 = param_2 * 0x18;
  FUN_1068_03a2(0,(long *)(*piVar1 + iVar4 + -4),((int *)piVar1)[1]);
  uVar8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
  iVar6 = (int)*(undefined4 *)*DAT_1628_2592;
  *(undefined2 *)(iVar6 + iVar4 + -4) = (uint *)puVar2;
  *(undefined2 *)(iVar6 + iVar4 + -2) = local_6;
  FUN_1198_0544(DAT_1628_2592);
  return;
}


