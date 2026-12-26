
/* ==== FUN_10009dc0 @ 10009dc0 ==== 
 * signature: int __stdcall FUN_10009dc0(byte * param_1, int param_2)
 * body: 10009dc0-10009e67
 */

int FUN_10009dc0(byte *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined2 extraout_var;
  byte *pbVar4;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int iVar3;
  
  uVar2 = FUN_1000bbf4((uint)*param_1);
  iVar3 = CONCAT22(extraout_var,uVar2);
  pbVar4 = param_1;
  while (((iVar3 != 0 && (*pbVar4 != 0xd)) && ((int)pbVar4 - (int)param_1 < param_2))) {
    pbVar4 = FUN_1000bbdf(pbVar4);
    uVar2 = FUN_1000bbf4((uint)*pbVar4);
    iVar3 = CONCAT22(extraout_var_00,uVar2);
  }
  bVar1 = *pbVar4;
  while (((bVar1 != 0 && (uVar2 = FUN_1000bbf4((uint)*pbVar4), CONCAT22(extraout_var_01,uVar2) == 0)
          ) && ((int)pbVar4 - (int)param_1 < param_2))) {
    pbVar4 = FUN_1000bbdf(pbVar4);
    bVar1 = *pbVar4;
  }
  uVar2 = FUN_1000bbf4((uint)*pbVar4);
  if (((CONCAT22(extraout_var_02,uVar2) != 0) && (*pbVar4 != 0xd)) &&
     ((int)pbVar4 - (int)param_1 < param_2)) {
    pbVar4 = FUN_1000bbdf(pbVar4);
  }
  return (int)pbVar4 - (int)param_1;
}


