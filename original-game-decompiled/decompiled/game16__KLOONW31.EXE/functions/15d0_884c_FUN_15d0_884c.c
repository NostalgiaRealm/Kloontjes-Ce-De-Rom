
/* ==== FUN_15d0_884c @ 15d0:884c ==== 
 * signature: undefined __stdcall16far FUN_15d0_884c(int param_1, int param_2, undefined2 param_3)
 * body: 15d0:884c-15d0:88dc
 */

void __stdcall16far FUN_15d0_884c(int param_1,int param_2,undefined2 param_3)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int in_DX;
  int extraout_DX;
  int extraout_DX_00;
  undefined4 local_8;
  undefined1 local_3;
  
  local_3 = '\0';
  local_8 = 0;
  do {
    uVar1 = FUN_1010_03a0();
    if ((local_8._2_2_ <= in_DX) && ((local_8._2_2_ < in_DX || ((uint)local_8 < uVar1)))) {
      local_8 = CONCAT22(in_DX,uVar1);
      uVar2 = FUN_1258_0466(CONCAT22(param_3,param_2));
      local_3 = (char)uVar2;
      DAT_1628_258a = DAT_1628_258a + 1;
      FUN_15d0_8834();
      in_DX = extraout_DX;
    }
    if (local_3 == '\0') {
      if (0 < 0x1e - param_1) {
        FUN_15d0_86c4(0,0,(long)(0x1e - param_1));
        in_DX = extraout_DX_00;
      }
      iVar3 = FUN_1180_005e();
      if (iVar3 != 0) {
        FUN_10f0_0f0a(param_2,param_3);
        return;
      }
    }
    if (local_3 != '\0') {
      return;
    }
  } while( true );
}


