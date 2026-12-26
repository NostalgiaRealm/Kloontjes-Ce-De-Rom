
/* ==== FUN_0045eca0 @ 0045eca0 ==== 
 * signature: undefined __stdcall FUN_0045eca0(undefined4 * param_1, short param_2, int param_3, int param_4)
 * body: 0045eca0-0045ed2a
 */

void FUN_0045eca0(undefined4 *param_1,short param_2,int param_3,int param_4)

{
  uint uVar1;
  
  FUN_0045d404(param_1,0x4341532a,param_3);
  FUN_0045d404(param_1,0x4c637478,param_3);
  FUN_0045d404(param_1,0x466d6170,param_3);
  FUN_0045d404(param_1,0x43696e66,param_3);
  FUN_0045d404(param_1,0x63636c20,param_3);
  uVar1 = FUN_0049082a(DAT_0052e602,
                       *(int *)(*(short *)(param_2 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 +
                                -0x144 + *DAT_0052a134),(int)param_1,param_4);
  DAT_0052e600 = (short)uVar1;
  return;
}


