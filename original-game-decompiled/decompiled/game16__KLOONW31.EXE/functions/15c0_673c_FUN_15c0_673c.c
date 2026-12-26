
/* ==== FUN_15c0_673c @ 15c0:673c ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_673c(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:673c-15c0:67e8;15c0:67ea-15c0:68c4
 */

undefined2 __stdcall16far FUN_15c0_673c(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long local_6c [11];
  int local_3e [16];
  uint local_1e [4];
  uint local_16 [3];
  uint local_10 [5];
  undefined2 local_6;
  undefined2 uStack_4;
  
  if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) == 0) {
    local_10[0] = 0xffff;
    local_10[1] = 0;
    local_10[2] = 0;
    FUN_15e0_e8d6((uint *)CONCAT22(unaff_SS,local_10 + 3),(undefined4 *)CONCAT22(unaff_SS,&local_6))
    ;
    if ((*(byte *)((int)*(undefined4 *)((int)param_1 + 0x1e) + 9) & 0x80) == 0) {
      FUN_15e0_e8fc(0,0,(int)*(undefined4 *)0x788a,(uint *)((ulong)*(undefined4 *)0x788a >> 0x10));
    }
    else {
      FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
    }
    FUN_1368_00f0(local_16,unaff_SS);
    FUN_1040_0830((uint *)CONCAT22(unaff_SS,local_10));
    FUN_1140_08bc();
    FUN_10b0_0e82(2,2);
    piVar1 = (int *)param_1[2];
    FUN_1090_02b0(CONCAT22(((int *)piVar1)[1] + 2,*piVar1 + 2));
    uVar4 = (undefined2)((ulong)param_1[2] >> 0x10);
    iVar3 = (int)param_1[2];
    FUN_11f8_05e4(*(int *)(iVar3 + 4) + -2,*(int *)(iVar3 + 6) + -2);
    uVar4 = (undefined2)((ulong)param_1[2] >> 0x10);
    iVar3 = (int)param_1[2];
    FUN_1090_02b0(CONCAT22(*(int *)(iVar3 + 2) + 2,*(int *)(iVar3 + 4) + -2));
    piVar1 = (int *)param_1[2];
    FUN_11f8_05e4(*piVar1 + 2,((int *)piVar1)[3] + -2);
    FUN_1158_0590((int *)param_1[2]);
    FUN_1140_08bc();
    FUN_1040_0830((uint *)CONCAT22(unaff_SS,local_16));
    FUN_15e0_e8fc((int)local_10._6_4_,SUB42(local_10._6_4_,2),(int)_local_6,
                  (uint *)((ulong)_local_6 >> 0x10));
  }
  else {
    FUN_15c0_64f4((uint *)CONCAT22(unaff_SS,local_1e),(int)param_1,param_2);
    FUN_15c0_6542((undefined4 *)CONCAT22(unaff_SS,local_3e),(undefined4 *)CONCAT22(param_2,param_1))
    ;
    FUN_15c0_65dc(local_6c,unaff_SS,param_1,param_2);
    uVar4 = extraout_DX;
    uVar2 = FUN_1450_315a();
    _local_6 = CONCAT22(uVar4,local_6);
    FUN_12d0_10c4((int *)CONCAT22(unaff_SS,local_3e));
    local_6 = uVar2;
  }
  return local_6;
}


