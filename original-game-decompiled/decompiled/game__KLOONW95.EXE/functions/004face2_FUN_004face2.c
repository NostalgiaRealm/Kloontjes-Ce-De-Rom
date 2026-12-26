
/* ==== FUN_004face2 @ 004face2 ==== 
 * signature: bool __stdcall FUN_004face2(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 004face2-004fad74
 */

bool FUN_004face2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBP;
  bool bVar4;
  char local_38 [6];
  short local_32 [15];
  undefined4 local_14;
  undefined4 local_10;
  undefined *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar2 = FUN_0041701e(param_2);
  bVar4 = false;
  local_14 = *param_5;
  local_10 = param_5[1];
  uVar3 = FUN_0041f7c6(param_2,&local_6);
  if ((char)uVar3 != '\0') {
    iVar2 = FUN_004fa0c3(local_38,iVar2,&local_14);
    if (iVar2 != 0) {
      FUN_004dc5bc(&local_c);
      FUN_004debdf(DAT_0053180e);
      uVar1 = FUN_004de276(param_4,local_32);
      bVar4 = (char)uVar1 != '\0';
      if (bVar4) {
        FUN_004fac37(local_38,param_4);
      }
      FUN_004debdf(local_c);
    }
  }
  FUN_0041f71c(param_2,local_6);
  return bVar4;
}


