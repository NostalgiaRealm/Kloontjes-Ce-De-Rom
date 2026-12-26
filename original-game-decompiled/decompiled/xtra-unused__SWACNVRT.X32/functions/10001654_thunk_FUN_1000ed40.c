
/* ==== thunk_FUN_1000ed40 @ 10001654 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000ed40(int param_1, int param_2, short * param_3, short * param_4, int param_5)
 * body: 10001654-10001658
 * thunk to: FUN_1000ed40
 */

undefined4 thunk_FUN_1000ed40(int param_1,int param_2,short *param_3,short *param_4,int param_5)

{
  short sVar1;
  short *psVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  int iVar4;
  short *psVar5;
  longlong lVar6;
  undefined4 uStack_10;
  short *psStack_c;
  int iStack_8;
  undefined2 *puStack_4;
  
  thunk_FUN_1000e6d0(param_4,param_5,&uStack_10,(int)param_3,0x100433d0);
  iVar4 = 0;
  psVar5 = (short *)(param_5 + 0xc);
  psStack_c = (short *)0x0;
  if (0 < (int)param_3) {
    psStack_c = param_3;
    psVar2 = param_3;
    do {
      iVar4 = iVar4 + *psVar5;
      psVar5 = psVar5 + 1;
      psVar2 = (short *)((int)psVar2 + -1);
    } while (psVar2 != (short *)0x0);
  }
  iStack_8 = param_1 + iVar4 * 4;
  puStack_4 = (undefined2 *)(param_2 + iVar4 * 2);
  lVar6 = __ftol();
  sVar1 = (short)lVar6;
  if (0x1fff < sVar1) {
    psStack_c = param_4 + (int)psStack_c + 1;
    do {
      if (*psStack_c < 2) {
        thunk_FUN_1001e8c0(1,0x4010);
      }
      else {
        *psStack_c = *psStack_c + -2;
      }
      thunk_FUN_1000e6d0(param_4,param_5,&uStack_10,(int)param_3,0x100433d0);
      lVar6 = __ftol();
      sVar1 = (short)lVar6;
    } while (0x1fff < sVar1);
    if (0x1fff < sVar1) {
      thunk_FUN_1001e8c0(1,0x4010);
      uVar3 = extraout_var_00;
      goto LAB_1000ee98;
    }
  }
  thunk_FUN_10013f60(iStack_8,puStack_4,psVar5,&uStack_10,1);
  uVar3 = extraout_var;
LAB_1000ee98:
  return CONCAT22(uVar3,sVar1);
}


