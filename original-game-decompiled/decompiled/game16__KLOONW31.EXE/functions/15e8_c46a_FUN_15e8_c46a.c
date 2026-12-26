
/* ==== FUN_15e8_c46a @ 15e8:c46a ==== 
 * signature: int __stdcall16far FUN_15e8_c46a(undefined4 * param_1, long * param_2, undefined2 param_3)
 * body: 15e8:c46a-15e8:c4da;15e8:c4dc-15e8:c50a;15e8:c50c-15e8:c569
 */

int __stdcall16far FUN_15e8_c46a(undefined4 *param_1,long *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long local_a;
  long local_6;
  
  local_6 = FUN_1078_03b2((long *)CONCAT22(unaff_SS,&local_a),0,(long)param_1,
                          (int *)(int *)param_2[1],(int)((ulong)param_2[1] >> 0x10));
  if (local_6 < 0) {
    local_6 = *(long *)((int)*(undefined4 *)param_2[2] + 8);
    uVar2 = FUN_1158_0098(local_6,(undefined4 *)(undefined4 *)param_2[2],
                          (int)((ulong)param_2[2] >> 0x10));
    if ((char)uVar2 == '\0') {
      return DAT_1628_11b2;
    }
    *(undefined4 *)((int)*(undefined4 *)param_2[2] + (int)local_6 * 4 + 0x14) = 1;
    iVar3 = FUN_1388_017a(0,param_1,local_6,local_a,(undefined4 *)(undefined4 *)param_2[1],
                          (int)((ulong)param_2[1] >> 0x10));
    if (iVar3 == 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*param_1 + 0x2c);
      iVar3 = (*(code *)*puVar1)();
    }
  }
  else {
    uVar5 = (undefined2)((ulong)*(undefined4 *)param_2[2] >> 0x10);
    iVar3 = (int)*(undefined4 *)param_2[2];
    iVar4 = (int)local_6 * 4;
    *(long *)(iVar3 + iVar4 + 0x14) = *(long *)(iVar3 + 0x14 + iVar4) + 1;
    iVar3 = FUN_15e8_c1ee(6,(long *)CONCAT22(param_3,param_2));
    if (iVar3 == 0) {
      iVar3 = FUN_15e8_c266(local_6,param_2,param_3);
    }
  }
  return iVar3;
}


