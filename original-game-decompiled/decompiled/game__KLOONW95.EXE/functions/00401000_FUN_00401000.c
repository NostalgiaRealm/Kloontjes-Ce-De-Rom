
/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: int __stdcall FUN_00401000(undefined4 param_1, byte param_2, char param_3)
 * body: 00401000-00401101
 */

int FUN_00401000(undefined4 param_1,byte param_2,char param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 unaff_EBP;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar2 = FUN_0041f7c6(param_1,&local_6);
  if ((char)uVar2 == '\0') {
    return 0;
  }
  iVar3 = FUN_0041708d(param_1);
  if (iVar3 == 0) {
    return 0;
  }
  iVar4 = FUN_004171a2(param_1,1);
  if ((iVar4 == 0) || ((int)*(short *)(iVar3 + 0x24) - (int)*(short *)(iVar3 + 0x20) < 2)) {
    iVar3 = 0;
    goto LAB_004010ec;
  }
  piVar1 = (int *)(iVar3 + 0x10);
  if ((int *)*piVar1 == (int *)0x0) {
LAB_0040109b:
    puVar5 = FUN_004be055((undefined4 *)(iVar3 + 0x14));
    puVar5 = FUN_004c6ed2(puVar5,(uint)(param_3 == '\0'),(uint)param_2);
    *piVar1 = (int)puVar5;
    FUN_004be07f();
    FUN_00434e2c((byte *)(iVar3 + 0xf),1,param_2);
    FUN_00434e2c((byte *)(iVar3 + 0xf),6,param_3);
    if (param_2 == 0) {
      FUN_004a7d73(*piVar1);
    }
  }
  else {
    if (*(int *)*piVar1 == 0) {
      FUN_00434ed7(piVar1);
      goto LAB_0040109b;
    }
    if ((((*(byte *)(iVar3 + 0xf) & 0x40) != 0) != (bool)param_3) ||
       (((*(byte *)(iVar3 + 0xf) & 2) != 0) != (bool)param_2)) {
      FUN_00401102(iVar3);
      goto LAB_0040109b;
    }
  }
  iVar3 = *piVar1;
LAB_004010ec:
  FUN_0041f71c(param_1,local_6);
  return iVar3;
}


