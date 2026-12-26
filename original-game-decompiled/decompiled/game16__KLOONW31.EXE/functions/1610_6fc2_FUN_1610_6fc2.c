
/* ==== FUN_1610_6fc2 @ 1610:6fc2 ==== 
 * signature: undefined __stdcall16far FUN_1610_6fc2(int param_1, int param_2)
 * body: 1610:6fc2-1610:706e
 */

void __stdcall16far FUN_1610_6fc2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  int iStack000a;
  undefined2 uVar3;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  iVar1 = GETSYSTEMMETRICS();
  if (param_2 < iVar1) {
    iVar1 = GETSYSTEMMETRICS(0x1778,1);
    if (param_1 < iVar1) {
      DAT_1628_287a = 0;
      uVar3 = DAT_1628_2bf6;
      local_6 = GETWINDOWLONG(0x1778,0xfff0);
      iVar1 = GETSYSTEMMETRICS(0x1778,0,uVar3);
      iVar1 = (iVar1 - param_2) / 2;
      iStack000a = iVar1;
      iVar2 = GETSYSTEMMETRICS(0x1778,1);
      FUN_1610_76e2(&local_e,unaff_SS,param_2,param_1,iVar1,(iVar2 - param_1) / 2,0,local_6);
      SETWINDOWPOS(0x1778,0x14,local_8 - local_c,local_a - local_e,local_c,local_e,0);
      return;
    }
  }
  DAT_1628_287a = 1;
  return;
}


