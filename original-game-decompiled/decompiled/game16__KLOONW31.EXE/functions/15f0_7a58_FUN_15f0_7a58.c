
/* ==== FUN_15f0_7a58 @ 15f0:7a58 ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_7a58(uint param_1)
 * body: 15f0:7a58-15f0:7a84;15f0:7a86-15f0:7ac3
 */

undefined2 __stdcall16far FUN_15f0_7a58(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar4;
  long lVar5;
  undefined4 uVar6;
  
  iVar1 = *(int *)0xbcfc;
  if (iVar1 < 0) {
    lVar5 = FUN_1088_074c(1);
    if ((lVar5 < 0) || (lVar5 == 0)) {
      iVar2 = 0;
    }
    else {
      uVar6 = FUN_1088_074c(1);
      iVar2 = (int)uVar6 + -1;
    }
    FUN_1058_083e(iVar2);
  }
  uVar3 = FUN_1158_0d48(param_1);
  *(undefined2 *)0xbd6e = uVar3;
  FUN_15f0_7972(-1,param_1);
  uVar4 = extraout_AH;
  if (-1 < iVar1) {
    FUN_1058_083e(iVar1);
    uVar4 = extraout_AH_00;
  }
  return CONCAT11(uVar4,*(int *)0xbd42 == 0);
}


