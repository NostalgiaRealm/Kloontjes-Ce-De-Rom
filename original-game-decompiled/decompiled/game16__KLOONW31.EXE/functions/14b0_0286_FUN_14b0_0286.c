
/* ==== FUN_14b0_0286 @ 14b0:0286 ==== 
 * signature: undefined4 __stdcall16far FUN_14b0_0286(undefined2 param_1, int param_2, undefined4 param_3, int * param_4, undefined2 param_5)
 * body: 14b0:0286-14b0:037a
 */

undefined4 __stdcall16far
FUN_14b0_0286(undefined2 param_1,int param_2,undefined4 param_3,int *param_4,undefined2 param_5)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  int extraout_DX;
  int iVar4;
  uint *unaff_CS;
  undefined2 unaff_SS;
  int local_e [3];
  int local_8;
  int local_6;
  int local_4;
  
  uVar1 = *(undefined4 *)*(undefined4 *)((int)param_3 + 0x82);
  iVar3 = *(int *)((int)uVar1 + 0x10);
  local_e[0] = param_4[1];
  local_e[2] = param_4[3];
  local_e[1] = *param_4;
  local_8 = param_4[2];
  DAT_1628_0f6f = 1;
  local_4 = iVar3;
  if (param_2 != 0) {
    unaff_CS = (uint *)&UINT_1628_1608;
    iVar3 = FUN_1608_6ca4(local_e,unaff_SS,iVar3);
    if (iVar3 == 0) {
      return 0;
    }
  }
  SETWINDOWWORD(unaff_CS,param_1,0);
  local_e[2] = local_e[2] - local_e[0];
  local_8 = local_8 - local_e[1];
  local_e[0] = 0;
  local_e[1] = 0;
  iVar4 = extraout_DX;
  local_6 = FUN_1008_7046();
  DAT_1628_0f6f = 0;
  local_4 = iVar4;
  if (((param_2 != 0) && (iVar4 != 0 || local_6 != 0)) && (DAT_1628_27ea < 0x1b)) {
    SETWINDOWLONG(0x1008,local_6,iVar4,0);
    uVar2 = DAT_1628_1e9c;
    iVar4 = DAT_1628_27ea * 8;
    *(int *)(iVar4 + -0x2170) = local_6;
    *(int *)(iVar4 + -0x216e) = local_4;
    *(undefined2 *)(iVar4 + -0x216c) = 0;
    *(int *)(iVar4 + -0x216a) = iVar3;
    DAT_1628_27ea = DAT_1628_27ea + 1;
  }
  return CONCAT22(local_4,local_6);
}


