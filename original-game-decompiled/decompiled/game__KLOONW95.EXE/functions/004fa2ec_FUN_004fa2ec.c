
/* ==== FUN_004fa2ec @ 004fa2ec ==== 
 * signature: undefined __stdcall FUN_004fa2ec(int param_1, undefined4 * param_2)
 * body: 004fa2ec-004fa3b0
 */

void FUN_004fa2ec(int param_1,undefined4 *param_2)

{
  short *psVar1;
  undefined4 uVar2;
  short *psVar3;
  
  uVar2 = FUN_004d6320();
  psVar1 = (short *)(param_1 + 4);
  psVar3 = (short *)(param_1 + 2);
  *param_2 = uVar2;
  FUN_004dd8a0(*psVar3 + 1,*psVar1 + -9);
  FUN_004dd6a9(*psVar3 + 7,*psVar1 + -3);
  FUN_004dd6a9(*psVar3 + 0xd,*psVar1 + -9);
  FUN_004dd6a9(*psVar3 + 10,*psVar1 + -9);
  FUN_004dd6a9(*psVar3 + 10,*psVar1 + -0xd);
  FUN_004dd6a9(*psVar3 + 4,*psVar1 + -0xd);
  FUN_004dd6a9(*psVar3 + 4,*psVar1 + -9);
  FUN_004dd6a9(*psVar3 + 1,*psVar1 + -9);
  FUN_004d6158();
  return;
}


