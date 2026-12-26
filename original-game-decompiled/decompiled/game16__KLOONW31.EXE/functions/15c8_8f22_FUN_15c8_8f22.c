
/* ==== FUN_15c8_8f22 @ 15c8:8f22 ==== 
 * signature: undefined4 * __stdcall16far FUN_15c8_8f22(long * param_1, uint param_2, undefined4 * param_3)
 * body: 15c8:8f22-15c8:8f8d
 */

undefined4 * __stdcall16far FUN_15c8_8f22(long *param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined2 unaff_SS;
  long *plVar2;
  int iVar3;
  int local_18;
  int local_16;
  int local_10 [4];
  undefined4 local_8;
  uint local_4;
  
  plVar2 = (long *)param_1;
  iVar3 = (int)((ulong)param_1 >> 0x10);
  local_4 = FUN_15e8_41a6(param_2,plVar2,iVar3);
  piVar1 = FUN_1378_1ae0(local_10,plVar2,iVar3,local_4);
  local_18 = (int)**(undefined4 **)param_1;
  local_8._0_2_ = (int)*(undefined4 *)piVar1;
  local_8._2_2_ = (int)((ulong)*(undefined4 *)piVar1 >> 0x10);
  local_16 = (int)((ulong)**(undefined4 **)param_1 >> 0x10);
  local_8 = CONCAT22(local_8._2_2_ - local_16,(int)local_8 - (local_18 + 1));
  *param_3 = local_8;
  return param_3;
}


