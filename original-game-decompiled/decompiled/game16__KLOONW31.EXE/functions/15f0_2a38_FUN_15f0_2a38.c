
/* ==== FUN_15f0_2a38 @ 15f0:2a38 ==== 
 * signature: undefined __stdcall16far FUN_15f0_2a38(byte * param_1, char param_2, int param_3, int * param_4)
 * body: 15f0:2a38-15f0:2a6e;15f0:2a70-15f0:2ad0
 */

void __stdcall16far FUN_15f0_2a38(byte *param_1,char param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_a [2];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == '\0') {
    iVar3 = ((int *)param_4)[1];
    iVar2 = *param_4 + param_3 * 8;
    *(undefined4 *)param_1 = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)((byte *)param_1 + 4) = *(undefined4 *)(iVar2 + 0x18);
    FUN_1068_033c((byte *)param_1,uVar4);
    return;
  }
  uVar1 = FUN_1090_0164((uint *)CONCAT22(unaff_SS,local_a),(long *)(byte *)param_1,uVar4);
  if ((char)uVar1 == '\0') {
    FUN_14f0_010a();
    return;
  }
  uVar4 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_4 + param_3 * 8;
  *(undefined4 *)(iVar3 + 0x14) = 4;
  *(undefined4 *)(iVar3 + 0x18) = local_a[0];
  return;
}


