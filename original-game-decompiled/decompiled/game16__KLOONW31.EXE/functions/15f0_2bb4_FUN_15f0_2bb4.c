
/* ==== FUN_15f0_2bb4 @ 15f0:2bb4 ==== 
 * signature: undefined __stdcall16far FUN_15f0_2bb4(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 15f0:2bb4-15f0:2bd2;15f0:2bd4-15f0:2c7e
 */

void __stdcall16far FUN_15f0_2bb4(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 uStack_e;
  int local_a [2];
  long local_6;
  
  if (*(int *)0xbcc2 != 3) {
    FUN_14f0_013c();
    return;
  }
  uVar2 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,local_a),8,2);
  if ((char)uVar2 != '\0') {
    local_6 = FUN_15f0_2ad2(param_1,(int)param_2,(int)((ulong)param_2 >> 0x10),local_a[0]);
    if (-1 < local_6) {
      piVar1 = (int *)*(undefined4 *)0xbcb2;
      iVar3 = *(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar1);
      local_12 = *(undefined4 *)(iVar3 + 0x10);
      uStack_e = *(undefined4 *)(iVar3 + 0x14);
      FUN_1068_033c((byte *)&local_12,unaff_SS);
      iVar3 = (int)local_6 * 8;
      uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar4 = (int)*param_3;
      FUN_1058_078a(*(long *)(iVar4 + iVar3 + 0x14),(long *)*(undefined4 *)(iVar4 + iVar3 + 0x18));
      uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar3 = (int)*param_3 + iVar3;
      *(undefined4 *)(iVar3 + 0x14) = local_12;
      *(undefined4 *)(iVar3 + 0x18) = uStack_e;
      FUN_1078_00bc(0,4);
    }
  }
  return;
}


