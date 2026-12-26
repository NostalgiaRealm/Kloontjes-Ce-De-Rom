
/* ==== FUN_0045d4fb @ 0045d4fb ==== 
 * signature: short __stdcall FUN_0045d4fb(undefined4 * param_1, uint param_2, int param_3, uint * param_4, char param_5)
 * body: 0045d4fb-0045d562
 */

short FUN_0045d4fb(undefined4 *param_1,uint param_2,int param_3,uint *param_4,char param_5)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_4 != (uint *)0x0) && (iVar2 = FUN_005038a0(param_4), iVar2 != 0)) {
    FUN_005038de(param_4);
    uVar3 = FUN_005038a0(param_4);
    sVar1 = FUN_0045d485(param_1,param_2,param_3,(byte *)*param_4,uVar3);
    FUN_00503904(param_4);
    if (param_5 == '\0') {
      return sVar1;
    }
    FUN_00502f5f(param_4);
    return sVar1;
  }
  sVar1 = FUN_0045d44c(param_1,param_2,param_3);
  return sVar1;
}


