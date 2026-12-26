
/* ==== FUN_15c8_be60 @ 15c8:be60 ==== 
 * signature: uint __stdcall16far FUN_15c8_be60(uint param_1, int param_2, long * param_3, undefined2 param_4, long param_5, int param_6, undefined2 param_7)
 * body: 15c8:be60-15c8:bf5e;15c8:bf60-15c8:bf67
 */

uint __stdcall16far
FUN_15c8_be60(uint param_1,int param_2,long *param_3,undefined2 param_4,long param_5,int param_6,
             undefined2 param_7)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int unaff_SS;
  undefined4 uVar4;
  undefined4 local_28;
  byte local_24 [28];
  long local_8;
  uint local_4;
  
  while( true ) {
    local_4 = FUN_1608_720e();
    if (local_4 != 0) {
      return local_4;
    }
    if (*(char *)(param_6 + 0x84) == '\0') {
      uVar2 = local_28._2_2_;
      uVar1 = (undefined2)local_28;
    }
    else {
      uVar4 = FUN_1148_1bb8(local_28);
      uVar2 = (int)((ulong)uVar4 >> 0x10);
      uVar1 = (int)uVar4;
    }
    *(undefined2 *)param_3 = uVar1;
    *(undefined2 *)((int)param_3 + 2) = uVar2;
    uVar4 = FUN_15c8_ce4c(&local_8,unaff_SS,(byte *)0x1c,(long *)0x0,
                          (byte *)CONCAT22(unaff_SS,local_24));
    *(int *)(param_3 + 1) = (int)uVar4;
    *(undefined2 *)((int)param_3 + 6) = (int)((ulong)uVar4 >> 0x10);
    if (local_8 < 1) {
      return 0xd0;
    }
    FUN_10c8_0704((int)(0x20 - local_8),(int)((ulong)(0x20 - local_8) >> 0x10),
                  *(undefined4 *)(param_6 + 0xe));
    if ((param_5 == 0) || (*param_3 == param_5)) {
      return 0;
    }
    if (*param_3 == 0x46474549) {
      return 0xd0;
    }
    uVar4 = FUN_1608_7254(*(undefined4 *)(param_6 + 0xe));
    iVar3 = (int)((ulong)uVar4 >> 0x10) + *(int *)((int)param_3 + 6) +
            (uint)CARRY2((uint)uVar4,*(uint *)(param_3 + 1));
    if (param_2 < iVar3) break;
    if ((param_2 <= iVar3) && (param_1 <= (uint)uVar4 + *(uint *)(param_3 + 1))) {
      return 0xd0;
    }
    local_4 = FUN_10c8_0704((int)param_3[1],(int)((ulong)param_3[1] >> 0x10),
                            *(undefined4 *)(param_6 + 0xe));
    if (local_4 != 0) {
      return local_4;
    }
  }
  return 0xd0;
}


