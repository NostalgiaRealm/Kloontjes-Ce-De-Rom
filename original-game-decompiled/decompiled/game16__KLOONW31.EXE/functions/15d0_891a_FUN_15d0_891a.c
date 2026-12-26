
/* ==== FUN_15d0_891a @ 15d0:891a ==== 
 * signature: undefined __stdcall16far FUN_15d0_891a(long param_1, int param_2, undefined2 param_3)
 * body: 15d0:891a-15d0:89a4
 */

void __stdcall16far FUN_15d0_891a(long param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int extraout_DX;
  int iVar5;
  int extraout_DX_00;
  undefined2 unaff_SS;
  undefined4 local_8;
  char local_3;
  
  iVar1 = param_2;
  local_3 = '\0';
  local_8 = 0;
  FUN_15d0_88de(param_1);
  iVar5 = extraout_DX;
  do {
    uVar2 = FUN_1010_03a0();
    if ((local_8._2_2_ <= iVar5) && ((local_8._2_2_ < iVar5 || ((uint)local_8 < uVar2)))) {
      local_8 = CONCAT22(iVar5,uVar2);
      uVar3 = FUN_11f8_060c(CONCAT22(param_3,iVar1));
      local_3 = (char)uVar3;
      DAT_1628_258a = DAT_1628_258a + 1;
      FUN_15d0_8834();
      iVar5 = extraout_DX_00;
    }
    if (local_3 == '\0') {
      iVar4 = FUN_1180_005e();
      if (iVar4 != 0) {
        FUN_10f0_0f0a(iVar1,param_3);
        return;
      }
    }
  } while (local_3 == '\0');
  FUN_15d8_b4b8((long *)CONCAT22(unaff_SS,&param_1),6);
  return;
}


