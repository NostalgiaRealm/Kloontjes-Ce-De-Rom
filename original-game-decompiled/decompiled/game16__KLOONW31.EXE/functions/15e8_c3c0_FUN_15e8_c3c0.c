
/* ==== FUN_15e8_c3c0 @ 15e8:c3c0 ==== 
 * signature: int __stdcall16far FUN_15e8_c3c0(undefined4 * param_1, long * param_2)
 * body: 15e8:c3c0-15e8:c420;15e8:c422-15e8:c469
 */

int __stdcall16far FUN_15e8_c3c0(undefined4 *param_1,long *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_SS;
  long local_8;
  int local_4;
  
  local_8 = FUN_1068_03d0(param_1);
  uVar3 = (uint)local_8 + 4;
  puVar1 = (uint *)((long *)param_2 + 4);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar3;
  *(int *)((int)(long *)param_2 + 0x12) =
       *(int *)((int)(long *)param_2 + 0x12) +
       (int)((ulong)local_8 >> 0x10) + (uint)(0xfffb < (uint)local_8) + (uint)CARRY2(uVar2,uVar3);
  if (*param_2 == 0) {
    return 0;
  }
  iVar4 = FUN_15c8_fee4(4,(long *)CONCAT22(unaff_SS,&local_8),(int)*param_2,
                        (int)((ulong)*param_2 >> 0x10));
  local_8 = FUN_1148_1bb8(local_8);
  if (iVar4 != 0) {
    return iVar4;
  }
  FUN_1010_03d6(&local_4,unaff_SS,(undefined2 *)param_1);
  iVar4 = FUN_15c8_fee4(local_8,*param_1,(int)*param_2,(int)((ulong)*param_2 >> 0x10));
  FUN_1010_0404();
  return iVar4;
}


