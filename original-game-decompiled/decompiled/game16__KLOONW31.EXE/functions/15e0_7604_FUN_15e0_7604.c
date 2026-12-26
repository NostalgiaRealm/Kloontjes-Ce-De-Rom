
/* ==== FUN_15e0_7604 @ 15e0:7604 ==== 
 * signature: ulong __stdcall16far FUN_15e0_7604(undefined2 param_1, undefined4 param_2, undefined2 * param_3, undefined2 * param_4, undefined2 param_5)
 * body: 15e0:7604-15e0:76e4;15e0:76e6-15e0:777c;15e0:777e-15e0:7783
 */

ulong __stdcall16far
FUN_15e0_7604(int param_1,undefined4 param_2,undefined2 *param_3,undefined2 *param_4,
             undefined2 param_5)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 in_DX;
  long *plVar5;
  undefined2 unaff_SS;
  ulong uVar6;
  undefined4 uVar7;
  long lVar8;
  long local_38 [6];
  uint local_20;
  int *local_1e;
  undefined2 uStack_1c;
  long local_1a;
  long local_16;
  long *local_10;
  undefined2 local_e;
  undefined2 local_c;
  long local_a;
  undefined4 local_6;
  
  piVar2 = (int *)FUN_1010_0052(param_2);
  if ((char)piVar2[7] != '\0') {
    local_1a = *(long *)(piVar2 + 2);
    local_6 = CONCAT13('\x01' - ((*(byte *)((int)piVar2 + 0xd) & 8) == 0),(undefined3)local_6);
    local_16 = local_1a;
    uStack_1c = in_DX;
    cVar1 = FUN_1608_43da((int)(char)piVar2[7]);
    if ((cVar1 != '\0') && ((*(byte *)(piVar2 + 6) & 4) == 0)) {
      local_6 = local_6 & 0xffffff;
    }
    if ((char)piVar2[7] == '\x06') {
      uVar3 = FUN_15c0_f128((int *)CONCAT22(uStack_1c,piVar2));
      if ((char)uVar3 != '\0') {
        local_6 = CONCAT13(1,(undefined3)local_6);
      }
    }
    if (local_6._3_1_ != '\0') {
      *(long *)(piVar2 + 2) = local_16;
      uVar4 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_20),param_2);
      local_6 = CONCAT13((char)uVar4,(undefined3)local_6);
      *(long *)(piVar2 + 2) = local_1a;
      if ((char)uVar4 != '\0') {
        FUN_1170_00b4(9,param_2);
        uVar6 = FUN_1040_0814(local_20,param_2);
        return uVar6;
      }
      if (DAT_1620_4656 == -0x2b) {
        DAT_1620_4656 = 0;
        return CONCAT22(in_DX,(uint *)&UINT_1628_1620);
      }
    }
    uVar7 = FUN_1150_0000((long)(int)(uint)(param_1 != 0),(long *)CONCAT22(unaff_SS,local_38),0xd,
                          (int *)CONCAT22(uStack_1c,piVar2));
    in_DX = (undefined2)((ulong)uVar7 >> 0x10);
    plVar5 = local_38;
    local_10 = plVar5;
    local_1e = piVar2;
    while( true ) {
      local_a = *plVar5;
      piVar2 = (int *)0x0;
      if (local_a == 0) break;
      *(long *)(local_1e + 2) = local_16;
      local_6 = FUN_1078_06d2(local_16,local_a,(undefined2 *)CONCAT22(param_5,param_4));
      lVar8 = FUN_1078_06d2(local_1a,local_a,param_3);
      in_DX = (undefined2)((ulong)lVar8 >> 0x10);
      local_e = (int)lVar8;
      local_c = in_DX;
      if (local_6 != 0xffffffff) {
        uVar3 = FUN_15c8_f8cc(lVar8,param_3,local_6,(long)CONCAT22(param_5,param_4));
        *(uint *)0x4656 = uVar3;
      }
      plVar5 = plVar5 + 1;
    }
  }
  return CONCAT22(in_DX,piVar2);
}


