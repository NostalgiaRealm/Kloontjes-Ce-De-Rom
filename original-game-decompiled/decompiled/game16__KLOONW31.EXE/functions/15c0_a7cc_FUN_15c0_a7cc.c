
/* ==== FUN_15c0_a7cc @ 15c0:a7cc ==== 
 * signature: int __stdcall16far FUN_15c0_a7cc(int * param_1, undefined2 param_2, undefined2 param_3)
 * body: 15c0:a7cc-15c0:a8f4
 */

int __stdcall16far FUN_15c0_a7cc(int *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int extraout_DX;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined2 local_2e;
  undefined2 local_2c;
  uint *local_2a;
  int local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  char *local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_e;
  undefined2 local_a;
  undefined2 uStack_8;
  undefined2 local_6;
  int iStack_4;
  
  local_6 = 0;
  iStack_4 = 0x4400;
  uVar4 = 0x10e;
  iVar1 = GETCLASSINFO(unaff_CS,&local_2e,unaff_SS,0x10e,(uint *)&UINT_1628_1620);
  if (iVar1 == 0) {
    local_2c = 0xab2e;
    local_2a = (uint *)&UINT_1628_15c0;
    local_26 = 4;
    local_24 = DAT_1628_2be8;
    local_2e = 0;
    local_22 = 0;
    local_28 = iVar1;
    local_20 = LOADCURSOR(0x1778,0x7f00,0);
    local_1e = 0;
    local_1c = 0;
    local_18 = s_Dir_Dgv_Class_1620_010e;
    REGISTERCLASS(0x1778,&local_2e);
    uVar4 = unaff_SS;
  }
  iVar1 = CREATEWINDOW(0x1778,0,DAT_1628_2be8,0,param_3,param_1[3] - param_1[1],
                       param_1[2] - *param_1,param_1[1],*param_1,0x44000000,0,0,0x10e,
                       (uint *)&UINT_1628_1620,uVar4);
  iStack_4 = iVar1;
  if (iVar1 != 0) {
    MOVEWINDOW(0x1778,1,param_1[3] - param_1[1],param_1[2] - *param_1,param_1[1],*param_1);
    local_14 = 0;
    local_10 = iStack_4;
    local_e = 0;
    local_a = 0;
    uStack_8 = 0;
    local_6 = 0;
    iVar3 = extraout_DX;
    iVar2 = FUN_15c0_aad6();
    if (iVar3 != 0 || iVar2 != 0) {
      DESTROYWINDOW(0x1778,iStack_4,iVar1);
      iStack_4 = 0;
    }
  }
  return iStack_4;
}


