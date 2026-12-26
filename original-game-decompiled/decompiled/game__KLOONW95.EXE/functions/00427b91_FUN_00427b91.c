
/* ==== FUN_00427b91 @ 00427b91 ==== 
 * signature: short __stdcall FUN_00427b91(int param_1, uint * param_2, undefined4 param_3, int param_4, int param_5)
 * body: 00427b91-00427c03
 */

short FUN_00427b91(int param_1,uint *param_2,undefined4 param_3,int param_4,int param_5)

{
  short sVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined4 *)FUN_005038de(param_2);
  uVar3 = FUN_004df368(*(int *)(param_1 + 0xe),param_5 + 8);
  sVar1 = (short)uVar3;
  if (sVar1 == 0) {
    uVar3 = FUN_004df312(*(int *)(param_1 + 0xe),puVar2,param_4);
    sVar1 = (short)uVar3;
    if (sVar1 == 0) {
      FUN_00427763(puVar2,param_4,*(char *)(param_1 + 0x84),'\x01');
    }
  }
  FUN_00503904(param_2);
  return sVar1;
}


