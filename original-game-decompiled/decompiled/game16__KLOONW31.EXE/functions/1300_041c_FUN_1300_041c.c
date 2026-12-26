
/* ==== FUN_1300_041c @ 1300:041c ==== 
 * signature: undefined2 __stdcall16far FUN_1300_041c(int * param_1, undefined4 param_2, int * param_3, undefined2 param_4)
 * body: 1300:041c-1300:04c8;1300:04ca-1300:0549
 */

undefined2 __stdcall16far
FUN_1300_041c(int *param_1,undefined4 param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar4;
  undefined2 uVar5;
  uint *puVar6;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  puVar6 = (uint *)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  piVar2 = (int *)*(undefined4 *)(iVar4 + 0x9c);
  uVar5 = 0;
  iVar1 = *param_3;
  if (iVar1 == 1) {
    local_6 = *(undefined4 *)(param_3 + 5);
    FUN_1028_0b62((int *)&local_6,unaff_SS);
    bVar3 = FUN_1300_0236(param_1,(uint)((*(byte *)((int)param_3 + 0xf) & 2) != 0),local_6,piVar2,
                          iVar4,puVar6,0);
    uVar5 = (undefined2)CONCAT31(extraout_var,bVar3);
  }
  else if ((iVar1 == 3) || (iVar1 == 5)) {
    bVar3 = FUN_1300_0206(param_1,param_3,param_4,param_2);
    uVar5 = (undefined2)CONCAT31(extraout_var_00,bVar3);
  }
  else if (iVar1 == 6) {
    if ((param_3[1] == iVar4) && ((uint *)param_3[2] == puVar6)) {
      FUN_1278_0b78(iVar4,puVar6);
      FUN_1260_075c((int *)*(undefined4 *)(iVar4 + 0x18),param_2);
      FUN_1278_15c6(iVar4,puVar6);
    }
  }
  else if (iVar1 == 8) {
    if ((((param_3[1] == iVar4) && ((uint *)param_3[2] == puVar6)) && (-1 < *(int *)(iVar4 + 0xa4)))
       && (*(long *)(iVar4 + 0xa0) != 0)) {
      if ((*(byte *)(param_3 + 7) & 1) == 0) {
        FUN_1378_0748((ulong *)*(undefined4 *)(iVar4 + 0xa0));
      }
      else {
        FUN_1378_0730((ulong *)*(undefined4 *)(iVar4 + 0xa0));
      }
    }
  }
  else if ((-1 < *(int *)(iVar4 + 0xa4)) && (*(long *)(iVar4 + 0xa0) != 0)) {
    FUN_1378_029c((long *)(long *)*(undefined4 *)(iVar4 + 0xa0),
                  (int)((ulong)*(undefined4 *)(iVar4 + 0xa0) >> 0x10));
  }
  return uVar5;
}


