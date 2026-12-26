
/* ==== FUN_15c8_c1de @ 15c8:c1de ==== 
 * signature: uint __stdcall16far FUN_15c8_c1de(long * param_1, long param_2, long param_3, int param_4, undefined2 param_5)
 * body: 15c8:c1de-15c8:c55a;15c8:c55c-15c8:c5d6
 */

/* WARNING: Type propagation algorithm not settling */

uint __stdcall16far
FUN_15c8_c1de(long *param_1,long param_2,long param_3,int param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_SS;
  undefined4 uVar6;
  uint *puVar7;
  byte local_4a [32];
  long local_2a;
  byte *local_26;
  byte *local_22;
  ulong local_1e;
  byte *local_1a;
  int local_16;
  long local_14;
  uint *local_10;
  ulong local_c;
  uint local_8;
  int local_4;
  
  local_10 = (uint *)0x0;
  *param_1 = 0;
  if ((*(char *)(param_4 + 0xa4) == '\0') || (*(int *)(param_4 + 0xa6) != 1)) {
    if (*(char *)(param_4 + 0xa4) != '\0') {
      uVar3 = FUN_1608_72c0(&local_1e,unaff_SS,*(undefined4 *)(param_4 + 0xe));
      if (uVar3 != 0) goto LAB_15c8_c589;
      if (local_1e < 100) {
        return 0x1f6;
      }
    }
    uVar3 = FUN_15c8_c05a(param_2,param_3,param_4,param_5);
    if (uVar3 != 0) goto LAB_15c8_c589;
    *(undefined2 *)(param_4 + 0xa6) = 1;
  }
  local_14 = param_2 + 8;
  if (*(char *)(param_4 + 0xa4) != '\0') {
    uVar3 = FUN_15c8_c016(param_2 + 8,CONCAT22(param_5,param_4));
    if (uVar3 != 0) goto LAB_15c8_c589;
    FUN_1078_0530(0xc,0,*(undefined4 *)(param_4 + 0xe));
  }
  uVar3 = FUN_15c8_be60((uint)local_14,(int)((ulong)local_14 >> 0x10),&local_2a,unaff_SS,0x46636472,
                        param_4,param_5);
  if (uVar3 != 0) goto LAB_15c8_c589;
  local_10 = FUN_1068_05e8(3,(ulong)local_26);
  if (local_10 != (uint *)0x0) {
    FUN_1010_03d6((int *)0x0,0,local_10);
    uVar3 = FUN_1078_04ea();
    FUN_1010_0404();
    if (uVar3 != 0) goto LAB_15c8_c589;
    uVar6 = FUN_1608_12d6((undefined4 *)CONCAT22(param_5,(undefined4 *)(param_4 + 0x98)),
                          (int *)CONCAT22(param_5,(int *)(param_4 + 0x96)),*(char *)(param_4 + 0x84)
                          ,(uint *)local_10,(int)((ulong)local_10 >> 0x10));
    uVar3 = FUN_1410_0000((int)uVar6,(int)((ulong)uVar6 >> 0x10));
    if (uVar3 != 0) goto LAB_15c8_c589;
    FUN_1058_0774((long *)local_10);
    local_10 = (uint *)0x0;
    uVar3 = FUN_15c8_be60((uint)local_14,(int)((ulong)local_14 >> 0x10),&local_2a,unaff_SS,
                          0x41424d50,param_4,param_5);
    if (uVar3 != 0) goto LAB_15c8_c589;
    *(undefined4 *)(param_4 + 0x92) = 0;
    uVar3 = FUN_1608_720e();
    if (uVar3 != 0) goto LAB_15c8_c589;
    uVar6 = FUN_15c8_ce4c((long *)&local_1a,unaff_SS,(byte *)0x20,
                          (long *)CONCAT13((char)((uint)unaff_SS >> 8),
                                           CONCAT12((char)unaff_SS,&local_22)),
                          (byte *)CONCAT22(unaff_SS,local_4a));
    local_16 = (int)uVar6;
    local_c = FUN_15c8_ce4c((long *)&local_1a,unaff_SS,local_1a,(long *)0x0,local_22);
    if (((long)local_1a < 1) ||
       (((int)(local_c >> 0x10) == 0 || (long)local_c < 0 &&
        (((long)local_c < 0 || ((int)local_c == 0)))))) {
      uVar3 = 0xd0;
      goto LAB_15c8_c589;
    }
    uVar3 = FUN_10c8_0704((int)(0x20 - (long)local_1a),(int)((ulong)(0x20 - (long)local_1a) >> 0x10)
                          ,*(undefined4 *)(param_4 + 0xe));
    if (uVar3 != 0) goto LAB_15c8_c589;
    local_26 = local_26 + (long)(local_1a + -0x20);
    puVar7 = FUN_1068_05e8(3,local_c);
    iVar5 = (int)((ulong)puVar7 >> 0x10);
    *(uint **)param_1 = (uint *)puVar7;
    *(int *)((int)(long *)param_1 + 2) = iVar5;
    if (iVar5 != 0 || (int)*param_1 != 0) {
      *(undefined4 *)((int)*(undefined4 *)(param_4 + 0x16) + 8) = 1;
      FUN_1010_0404();
      FUN_1078_02d4(3,0x2c,(ulong *)(ulong *)*(undefined4 *)(param_4 + 0x12),
                    (int)((ulong)*(undefined4 *)(param_4 + 0x12) >> 0x10));
      uVar6 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)(param_4 + 0x12));
      iVar5 = (int)((ulong)uVar6 >> 0x10);
      *(undefined2 *)(param_4 + 0x16) = (int)uVar6;
      *(int *)(param_4 + 0x18) = iVar5;
      puVar4 = (undefined4 *)FUN_15d0_00b6(0,param_4,param_5);
      *puVar4 = 0x41424d50;
      puVar4[1] = local_c;
      local_4 = iVar5;
      uVar6 = FUN_1608_7254(*(undefined4 *)(param_4 + 0xe));
      *(int *)(puVar4 + 2) = (int)uVar6;
      *(undefined2 *)((int)puVar4 + 10) = (int)((ulong)uVar6 >> 0x10);
      puVar4[4] = 0;
      *(undefined2 *)(puVar4 + 3) = 0;
      puVar7 = FUN_1068_05e8(3,10);
      iVar5 = (int)((ulong)puVar7 >> 0x10);
      *(undefined2 *)(param_4 + 0x9c) = (uint *)puVar7;
      *(int *)(param_4 + 0x9e) = iVar5;
      if (iVar5 != 0 || *(int *)(param_4 + 0x9c) != 0) {
        piVar2 = (int *)*(undefined4 *)(param_4 + 0x9c);
        puVar1 = (undefined2 *)*piVar2;
        local_4 = ((int *)piVar2)[1];
        puVar1[1] = 0;
        *puVar1 = puVar1[1];
        puVar1[2] = local_16;
        *(byte **)(puVar1 + 3) = local_26;
        local_8 = FUN_15c8_cc62((undefined2 *)(undefined2 *)*param_1,(int)((ulong)*param_1 >> 0x10),
                                0x41424d50,local_16,0,CONCAT22(param_5,param_4));
        FUN_1058_0774((long *)*(undefined4 *)(param_4 + 0x9c));
        *(undefined4 *)(param_4 + 0x9c) = 0;
        uVar3 = local_8;
        if ((local_8 == 0) &&
           (uVar3 = FUN_15c8_c016(local_14,CONCAT22(param_5,param_4)), uVar3 == 0)) {
          uVar6 = FUN_1608_7254(*(undefined4 *)(param_4 + 0xe));
          *(undefined2 *)(param_4 + 0x92) = (int)uVar6;
          *(undefined2 *)(param_4 + 0x94) = (int)((ulong)uVar6 >> 0x10);
        }
        goto LAB_15c8_c589;
      }
    }
  }
  uVar3 = 0xd1;
LAB_15c8_c589:
  if (local_10 != (uint *)0x0) {
    FUN_1058_0774((long *)local_10);
  }
  if ((uVar3 != 0) && (*param_1 != 0)) {
    FUN_1058_0774((long *)*param_1);
    *param_1 = 0;
  }
  if ((uVar3 != 0) && (uVar3 != 0x1f6)) {
    *(undefined2 *)(param_4 + 0xa6) = 0;
  }
  return uVar3;
}


