
/* ==== FUN_004fa53e @ 004fa53e ==== 
 * signature: undefined __stdcall FUN_004fa53e(int param_1, undefined4 * param_2)
 * body: 004fa53e-004fa605
 */

void FUN_004fa53e(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 local_2c [6];
  short local_26;
  short local_24;
  short sStack_22;
  uint *local_8;
  
  iVar1 = FUN_004fa0c3(local_2c,param_1,param_2);
  if (iVar1 != 0) {
    FUN_004d6da7(&local_26);
    FUN_004d6d2b(&local_26);
    FUN_004dd8a0((short)_local_24,local_26 + 0xf);
    FUN_004dd6a9(local_24 + 0xf,local_26 + 0xf);
    FUN_004dd8a0((short)_local_24,sStack_22 + -0x10);
    FUN_004dd6a9(local_24 + 0xf,sStack_22 + -0x10);
    FUN_004fa22a(&local_26,&local_8);
    FUN_004d64a3((int *)local_8);
    FUN_004d6314(local_8);
    FUN_004fa2ec((int)&local_26,&local_8);
    FUN_004d64a3((int *)local_8);
    FUN_004d6314(local_8);
    FUN_004fa4d2((int)local_2c);
  }
  return;
}


