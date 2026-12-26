
/* ==== FUN_15c8_14bc @ 15c8:14bc ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_14bc(long param_1, int * param_2)
 * body: 15c8:14bc-15c8:1569
 */

undefined2 __stdcall16far FUN_15c8_14bc(long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  ulong uVar6;
  long local_38 [9];
  undefined4 local_12;
  long local_e;
  int local_8;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  piVar3 = (int *)param_2;
  iVar2 = *param_2;
  local_8 = piVar3[1];
  puVar5 = (undefined4 *)FUN_15c0_e26a((int)*(undefined4 *)(piVar3 + 2));
  local_4 = (undefined2)((ulong)puVar5 >> 0x10);
  FUN_1078_05da((long)*(int *)((undefined4 *)puVar5 + 2),*puVar5,local_38,unaff_SS);
  local_e = FUN_1080_0adc(*(long *)(iVar2 + 4),param_1,(long *)CONCAT22(unaff_SS,local_38));
  if (local_e != -1) {
    uVar6 = FUN_1080_0c04(local_e,(long *)CONCAT22(unaff_SS,local_38));
    iVar2 = (int)(uVar6 >> 0x10);
    if (((iVar2 != 0) || ((int)uVar6 != 0)) &&
       (iVar1 = FUN_15d0_3538(local_38[0],local_e,(undefined4 *)CONCAT22(unaff_SS,&local_12)),
       iVar2 == 0 && iVar1 == 0)) {
      *(undefined4 *)(piVar3 + 0xd) = local_12;
      return 1;
    }
  }
  return 0;
}


