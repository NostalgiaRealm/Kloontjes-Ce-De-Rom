
/* ==== FUN_004fad75 @ 004fad75 ==== 
 * signature: undefined __stdcall FUN_004fad75(undefined4 * param_1)
 * body: 004fad75-004fadc7
 */

void FUN_004fad75(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_2c [36];
  undefined *local_8;
  
  iVar1 = FUN_0041701e(*(undefined4 *)(DAT_0052e60a + 0x5f0e));
  iVar1 = FUN_004fa0c3(local_2c,iVar1,param_1);
  if (iVar1 != 0) {
    FUN_004dc5bc(&local_8);
    FUN_004debdf(DAT_0053180e);
    FUN_004fa4d2((int)local_2c);
    FUN_004debdf(local_8);
  }
  return;
}


