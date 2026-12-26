
/* ==== FUN_15e0_d234 @ 15e0:d234 ==== 
 * signature: uint __stdcall16far FUN_15e0_d234(int * param_1, int * param_2, undefined2 param_3, int param_4, byte * param_5, undefined4 * param_6)
 * body: 15e0:d234-15e0:d2b8;15e0:d2ba-15e0:d3ae;15e0:d3b0-15e0:d3b7
 */

uint __stdcall16far
FUN_15e0_d234(int *param_1,int *param_2,undefined2 param_3,int param_4,byte *param_5,
             undefined4 *param_6)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  int unaff_SS;
  undefined4 *puVar7;
  undefined2 uVar8;
  byte local_118 [262];
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if (*param_5 == 0xff) {
    uVar3 = 0xffff;
    pbVar5 = (byte *)param_5;
    do {
      pbVar5 = pbVar5 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    } while (*pbVar5 != 0);
    uVar3 = ~uVar3 - 1;
    local_6 = CONCAT22(uVar3,(undefined2)local_6);
  }
  else {
    uVar3 = (uint)*param_5;
  }
  puVar7 = (undefined4 *)param_6;
  uVar8 = (undefined2)((ulong)param_6 >> 0x10);
  uVar3 = FUN_1088_03f2((long *)CONCAT22(unaff_SS,&local_12),&local_e,unaff_SS,(long)(int)uVar3,
                        (byte *)CONCAT22(param_5._2_2_,(byte *)param_5 + 1),puVar7,uVar8);
  uVar2 = (ulong)uVar3;
  if ((char)uVar3 == '\0') {
LAB_15e0_d3b0:
    return (uint)uVar2 & 0xff00;
  }
  if (local_e._2_2_ == param_4) {
    *param_2 = (int)local_e;
    if ((int)local_e == 1000) {
      *param_2 = 0;
    }
    goto LAB_15e0_d2a7;
  }
  local_a = local_12;
  iVar4 = (int)local_12 << 3;
  do {
    iVar4 = iVar4 + -8;
    local_a = local_a + -1;
    if (local_a < 0) {
LAB_15e0_d33c:
      local_a = local_12;
      local_6 = *(ulong *)((int)*param_6 + 8);
      iVar4 = (int)local_12 << 3;
      goto LAB_15e0_d358;
    }
    FUN_1180_065c((char *)CONCAT22(unaff_SS,local_118),(int)local_a,(int)((ulong)local_a >> 0x10),
                  puVar7,uVar8);
    iVar1 = FUN_1178_0d76((byte *)param_5,param_5._2_2_,local_118,unaff_SS);
    if ((char)iVar1 == '\0') goto LAB_15e0_d33c;
    uVar6 = (undefined2)((ulong)*param_6 >> 0x10);
    iVar1 = (int)*param_6;
    local_e = *(undefined4 *)(iVar1 + iVar4 + 0x20);
  } while (*(int *)(iVar1 + iVar4 + 0x22) != param_4);
LAB_15e0_d31d:
  *param_2 = (int)local_e;
  if ((int)local_e == 1000) {
    *param_2 = 0;
  }
  local_12._2_2_ = local_a._2_2_;
  local_12._0_2_ = (int)local_a;
LAB_15e0_d2a7:
  *param_1 = (int)local_12;
  ((int *)param_1)[1] = local_12._2_2_;
  return (uint)CONCAT31((uint3)(byte)((uint)(int)local_12 >> 8),1);
  while( true ) {
    FUN_1180_065c((char *)CONCAT22(unaff_SS,local_118),(int)local_a,(int)((ulong)local_a >> 0x10),
                  puVar7,uVar8);
    uVar3 = FUN_1178_0d76((byte *)param_5,param_5._2_2_,local_118,unaff_SS);
    uVar2 = (ulong)uVar3;
    if ((char)uVar3 == '\0') goto LAB_15e0_d3b0;
    uVar6 = (undefined2)((ulong)*param_6 >> 0x10);
    iVar1 = (int)*param_6;
    local_e = *(undefined4 *)(iVar1 + iVar4 + 0x20);
    if (*(int *)(iVar1 + iVar4 + 0x22) == param_4) break;
LAB_15e0_d358:
    iVar4 = iVar4 + 8;
    local_a = local_a + 1;
    uVar2 = local_6;
    if ((long)local_6 <= local_a) goto LAB_15e0_d3b0;
  }
  goto LAB_15e0_d31d;
}


