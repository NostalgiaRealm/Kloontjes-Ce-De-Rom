
/* ==== FUN_1348_1568 @ 1348:1568 ==== 
 * signature: undefined __stdcall16far FUN_1348_1568(undefined4 param_1, int param_2, int param_3, undefined4 param_4)
 * body: 1348:1568-1348:163f
 */

void __stdcall16far FUN_1348_1568(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_6;
  int iStack_4;
  
  local_8 = 0;
  iVar1 = param_2 - (int)param_1;
  iStack_4 = CREATECOMPATIBLEDC();
  local_6 = CREATECOMPATIBLEBITMAP(0x1778,iVar1,param_3 - param_1._2_2_);
  if ((iStack_4 != 0) && (local_6 != 0)) {
    local_8 = SELECTOBJECT(0x1778,local_6);
    if (local_8 != 0) {
      FUN_10b8_087c(iStack_4);
      BITBLT((undefined2 *)&DAT_1628_10b8,0xcc0020,param_1,DAT_1628_2c14,iVar1,
             param_3 - param_1._2_2_,0,0);
      SELECTOBJECT(0x1778,local_8);
      FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,&local_10),
                    (undefined2 *)CONCAT22(unaff_SS,&local_c),param_4);
      local_8 = 0;
      GETDIBITS((char *)s_iTime_1628_100d + 3,0,local_c,local_10,iVar1,0,local_6);
    }
  }
  if (local_8 != 0) {
    SELECTOBJECT(0x1778,local_8);
  }
  if (local_6 != 0) {
    DELETEOBJECT();
  }
  if (iStack_4 != 0) {
    DELETEDC();
  }
  return;
}


