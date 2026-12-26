
/* ==== FUN_1610_e6cf @ 1610:e6cf ==== 
 * signature: undefined __stdcall16far FUN_1610_e6cf(undefined2 * param_1, undefined2 * param_2, undefined2 * param_3, uint param_4, int param_5, int * param_6, int param_7)
 * body: 1610:e6cf-1610:e7b8
 */

void __stdcall16far
FUN_1610_e6cf(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,uint param_4,int param_5,
             int *param_6,int param_7)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 *puVar7;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (((param_6 == (int *)0x0) && (param_7 == 0)) ||
     ((param_5 < 1 && ((param_5 < 0 || (param_4 < 3)))))) {
    *param_3 = 0;
    ((undefined2 *)param_3)[1] = 0;
    *param_2 = 0;
    ((undefined2 *)param_2)[1] = 0;
    *param_1 = 0;
    ((undefined2 *)param_1)[1] = 0;
  }
  else {
    puVar7 = (undefined2 *)FUN_1618_1e92(param_4,param_5,(int *)CONCAT22(param_7,param_6));
    uVar3 = (undefined2)((ulong)puVar7 >> 0x10);
    puVar2 = (undefined2 *)puVar7;
    uVar1 = puVar2[1];
    *param_3 = *puVar7;
    ((undefined2 *)param_3)[1] = uVar1;
    uVar4 = puVar2[3];
    *param_2 = puVar2[2];
    ((undefined2 *)param_2)[1] = uVar4;
    uVar4 = puVar2[9];
    *param_1 = puVar2[8];
    ((undefined2 *)param_1)[1] = uVar4;
  }
  return;
}


