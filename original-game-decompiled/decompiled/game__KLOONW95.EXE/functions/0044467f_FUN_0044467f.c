
/* ==== FUN_0044467f @ 0044467f ==== 
 * signature: undefined __stdcall FUN_0044467f(int * param_1, char param_2, int param_3)
 * body: 0044467f-004446f5
 */

void FUN_0044467f(int *param_1,char param_2,int param_3)

{
  bool bVar1;
  undefined4 local_10;
  short local_c [4];
  
  FUN_004dc5bc(&local_10);
  FUN_00402f84(*(int *)(param_3 + 0xc),*(short **)(param_3 + 8),local_c);
  bVar1 = FUN_004446f6(param_1,(undefined4 *)local_c,param_3,*(int *)(param_3 + 4) == 1);
  if ((!bVar1) && (param_2 != '\0')) {
    FUN_004448d3(param_1,local_c,param_3);
  }
  FUN_00443596(param_1);
  if ((DAT_0052d494 != '\0') && (*(char *)(*param_1 + 10) == '\0')) {
    FUN_0044440a(param_1);
  }
  return;
}


