
/* ==== FUN_1618_ce2e @ 1618:ce2e ==== 
 * signature: undefined __cdecl16far FUN_1618_ce2e(uint param_1, int param_2, uint param_3, int param_4, int param_5, undefined2 param_6)
 * body: 1618:ce2e-1618:ce96
 */

void __cdecl16far
FUN_1618_ce2e(uint param_1,int param_2,uint param_3,int param_4,int param_5,undefined2 param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  if (param_2 <= param_4) {
    if (param_2 < param_4) goto LAB_1618_ce48;
    do {
      if (param_3 <= param_1) {
        return;
      }
LAB_1618_ce48:
      do {
        iVar2 = param_2;
        iVar3 = param_5;
        uVar4 = param_6;
        uVar1 = FUN_1618_cc2e(param_1,param_2,param_3,param_4,param_5,param_6);
        FUN_1618_ce2e(param_1,param_2,uVar1,iVar2,iVar3,uVar4);
        param_1 = uVar1 + 1;
        param_2 = iVar2 + (uint)(0xfffe < uVar1);
      } while (param_2 < param_4);
    } while (param_2 <= param_4);
  }
  return;
}


