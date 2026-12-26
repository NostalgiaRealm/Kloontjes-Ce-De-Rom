
/* ==== FUN_1608_6ca4 @ 1608:6ca4 ==== 
 * signature: undefined __stdcall16far FUN_1608_6ca4(int * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1608:6ca4-1608:6d5d
 */

void __stdcall16far FUN_1608_6ca4(int *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined2 local_20;
  undefined2 local_1e;
  uint *local_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  char *local_a;
  undefined4 local_6;
  
  local_6 = 0x46000000;
  uVar2 = 0xdf70;
  iVar1 = GETCLASSINFO();
  if (iVar1 == 0) {
    local_1e = 0x6d5e;
    local_1c = (uint *)&UINT_1628_1608;
    local_18 = 4;
    local_16 = DAT_1628_2be8;
    local_20 = 0;
    local_14 = 0;
    local_1a = iVar1;
    local_12 = LOADCURSOR(0x1778,0x7f00,0);
    local_10 = 0;
    local_e = 0;
    local_a = s_Dir_Qtw_Class_1620_df70;
    REGISTERCLASS(0x1778,&local_20);
    uVar2 = unaff_SS;
  }
  CREATEWINDOW(0x1778,0,DAT_1628_2be8,0,param_3,param_1[3] - param_1[1],param_1[2] - *param_1,
               param_1[1],*param_1,0x46000000,0,s_Dir_Qtw_Class_1620_df70,uVar2);
  return;
}


