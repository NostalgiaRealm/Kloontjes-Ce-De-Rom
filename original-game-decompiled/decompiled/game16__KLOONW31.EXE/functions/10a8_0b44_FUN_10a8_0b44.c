
/* ==== FUN_10a8_0b44 @ 10a8:0b44 ==== 
 * signature: undefined __stdcall16far FUN_10a8_0b44(undefined * param_1, undefined2 param_2, int param_3, long * param_4)
 * body: 10a8:0b44-10a8:0c20;10a8:0c22-10a8:0db8
 */

void __stdcall16far FUN_10a8_0b44(undefined *param_1,undefined2 param_2,int param_3,long *param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  int unaff_SS;
  undefined4 *puVar8;
  int local_32;
  int iStack_30;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int *local_20;
  undefined2 uStack_1e;
  byte local_1c;
  byte local_1b;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  undefined4 local_12;
  int local_e;
  int *local_c;
  undefined4 local_8;
  int local_4;
  
  uVar3 = FUN_1128_0000((int)(long *)param_4,(int)((ulong)param_4 >> 0x10));
  iVar2 = param_3;
  local_1b = (byte)uVar3;
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  piVar1 = *(int **)param_4;
  uStack_1e = *(undefined2 *)((int)(long *)param_4 + 2);
  if (((*(byte *)(piVar1 + 0x12) & 5) != 0) && (piVar1[0x1c] != param_3)) {
    piVar1[0x1c] = param_3;
    local_22 = piVar1[0x10];
    local_24 = piVar1[0x11];
    if (local_22 == local_24) {
      FUN_1378_20fa((int *)CONCAT22(unaff_SS,&local_4),
                    (int *)CONCAT22(unaff_SS,(int *)((int)&local_8 + 2)),
                    (int *)CONCAT22(unaff_SS,&local_32),(int *)CONCAT22(unaff_SS,&iStack_30),
                    local_22,param_4);
      local_2c = iStack_30 + 1;
      local_2e = local_4 + local_32;
      (*(code *)param_1)(0x78,&local_32);
      if (iVar2 != 0) {
        FUN_1378_0000();
        return;
      }
    }
    else {
      puVar8 = (undefined4 *)FUN_1090_053a((long *)param_4,uVar3);
      local_4 = (int)((ulong)puVar8 >> 0x10);
      if (((local_4 == 0 && (undefined4 *)puVar8 == (undefined4 *)0x0) || (piVar1[0xc] != -1)) ||
         (piVar1[0x28] != -1)) {
        local_2a = piVar1[0xc];
        local_28 = piVar1[0xd];
        _local_c = (int *)CONCAT22(unaff_SS,&local_2a);
      }
      else {
        _local_c = *(int **)*(undefined4 *)((int)*puVar8 + 8);
      }
      uVar7 = 0x28;
      uVar3 = FUN_1128_0000((int)*(undefined4 *)(piVar1 + 0x1f),
                            (int)((ulong)*(undefined4 *)(piVar1 + 0x1f) >> 0x10));
      iVar2 = local_22;
      local_1c = (byte)uVar3;
      local_12 = **(undefined4 **)(piVar1 + 0x1f);
      local_8 = (int *)CONCAT22(uStack_1e,piVar1 + 0x30);
      local_16 = piVar1[4];
      local_18 = piVar1[6];
      local_14 = piVar1[1];
      local_1a = piVar1[3];
      local_32 = *piVar1;
      local_e = 0;
      iVar6 = piVar1[0x2f];
      local_20 = piVar1;
      if (0 < piVar1[0x2f]) {
        do {
          local_26 = iVar6;
          local_2e = *_local_c + local_32;
          if (local_16 <= local_2e) {
            if (local_18 <= local_32) break;
            iVar6 = *local_8;
            if (local_e + 1 < local_26) {
              local_4 = ((int *)local_8)[1];
            }
            else {
              local_4 = local_20[0x1e];
            }
            if (iVar2 < local_4) {
              if (local_24 < iVar6) break;
              iStack_30 = local_14;
              if (((iVar6 <= iVar2) && (iVar2 < local_4)) && (iVar6 != iVar2)) {
                uVar7 = 0x50;
                iVar4 = FUN_1150_0326(CONCAT22(iVar6,iVar2 - iVar6),(uint)local_12,
                                      (int)((ulong)local_12 >> 0x10),param_4);
                iVar5 = FUN_10a8_0dba(iVar2,param_4);
                iStack_30 = iStack_30 + iVar5 + iVar4;
              }
              iVar4 = local_1a;
              if (((iVar6 <= local_24) && (local_24 <= local_4)) && (local_4 != local_24)) {
                uVar7 = 0x50;
                iVar6 = FUN_1150_0326(CONCAT22(iVar6,local_24 - iVar6),(uint)local_12,
                                      (int)((ulong)local_12 >> 0x10),param_4);
                iVar4 = FUN_10a8_0dba(local_24,param_4);
                iVar4 = iVar4 + iVar6 + local_14;
              }
              local_2c = iVar4;
              (*(code *)param_1)(uVar7,&local_32);
            }
          }
          iVar6 = (int)((ulong)_local_c >> 0x10);
          local_32 = local_32 + *_local_c;
          if ((&local_2a != (int *)_local_c) || (unaff_SS != iVar6)) {
            _local_c = (int *)CONCAT22(iVar6,(int *)_local_c + 2);
          }
          local_8 = (int *)CONCAT22(local_8._2_2_,(int *)local_8 + 1);
          local_e = local_e + 1;
          iVar6 = local_26;
        } while (local_e < local_26);
      }
      FUN_1128_0050(local_1c,*(long *)(local_20 + 0x1f));
      FUN_1128_0050(local_1b,(long)param_4);
    }
  }
  return;
}


