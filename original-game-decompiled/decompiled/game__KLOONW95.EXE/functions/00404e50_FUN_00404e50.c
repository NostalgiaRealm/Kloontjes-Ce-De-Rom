
/* ==== FUN_00404e50 @ 00404e50 ==== 
 * signature: undefined __stdcall FUN_00404e50(int * param_1, undefined * param_2)
 * body: 00404e50-00404ed3
 */

void FUN_00404e50(int *param_1,undefined *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  uint *puVar2;
  undefined *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  bVar1 = FUN_00404e15(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = *(undefined4 *)(param_2 + 0x14);
    local_c = *(undefined4 *)(param_2 + 0x10);
    puVar2 = (uint *)FUN_004d7612();
    FUN_004dc5bc(&local_10);
    FUN_004debdf(param_2);
    local_c = CONCAT22(local_8._2_2_ + -0xf,(short)local_8 + -0xf);
    FUN_004dc4fa((int *)puVar2);
    FUN_004dc040((undefined2 *)&local_c);
    FUN_0042b98d(param_2);
    FUN_004de868(puVar2);
    FUN_004d7559(puVar2);
    FUN_004debdf(local_10);
  }
  return;
}


