
/* ==== FUN_004fa22a @ 004fa22a ==== 
 * signature: undefined __stdcall FUN_004fa22a(short * param_1, undefined4 * param_2)
 * body: 004fa22a-004fa2eb
 */

void FUN_004fa22a(short *param_1,undefined4 *param_2)

{
  short *psVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_004d6320();
  psVar1 = param_1 + 1;
  *param_2 = uVar2;
  FUN_004dd8a0(*psVar1 + 1,*param_1 + 8);
  FUN_004dd6a9(*psVar1 + 7,*param_1 + 2);
  FUN_004dd6a9(*psVar1 + 0xd,*param_1 + 8);
  FUN_004dd6a9(*psVar1 + 10,*param_1 + 8);
  FUN_004dd6a9(*psVar1 + 10,*param_1 + 0xc);
  FUN_004dd6a9(*psVar1 + 4,*param_1 + 0xc);
  FUN_004dd6a9(*psVar1 + 4,*param_1 + 8);
  FUN_004dd6a9(*psVar1 + 1,*param_1 + 8);
  FUN_004d6158();
  return;
}


