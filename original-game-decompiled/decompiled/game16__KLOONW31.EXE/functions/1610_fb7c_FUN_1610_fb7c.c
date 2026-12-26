
/* ==== FUN_1610_fb7c @ 1610:fb7c ==== 
 * signature: int __stdcall16far FUN_1610_fb7c(undefined2 param_1, int param_2, uint param_3, int param_4, int * param_5, int param_6)
 * body: 1610:fb7c-1610:fc3b
 */

int __stdcall16far
FUN_1610_fb7c(undefined2 param_1,int param_2,uint param_3,int param_4,int *param_5,int param_6)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;
  long *local_e;
  int local_c;
  
  plVar5 = (long *)0x0;
  uVar3 = FUN_15c8_0fb8(CONCAT22(param_2,param_1));
  uVar1 = FUN_1610_e4c1(param_3,param_4,param_5,param_6);
  plVar4 = FUN_1610_1cc4(uVar1,uVar3);
  if (plVar4 != (long *)0x0) {
    plVar5 = FUN_15f8_9cd2(plVar4);
    FUN_11a0_040c(plVar4);
  }
  local_c = (int)((ulong)plVar5 >> 0x10);
  local_e = (long *)plVar5;
  iVar2 = FUN_1610_d122((undefined2 *)local_e,local_c,param_1,param_2,param_3,param_4,param_5,
                        param_6);
  if (plVar5 != (long *)0x0) {
    FUN_1058_0774(plVar5);
  }
  return iVar2;
}


