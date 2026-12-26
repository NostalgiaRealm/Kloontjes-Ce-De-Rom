
/* ==== FUN_0042639e @ 0042639e ==== 
 * signature: uint __stdcall FUN_0042639e(int param_1, int param_2, char param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 0042639e-004263f8
 */

uint FUN_0042639e(int param_1,int param_2,char param_3,undefined4 *param_4,undefined4 *param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  FUN_004df5a8(*(int *)(param_1 + 0xe));
  FUN_00425ad5(param_1);
  iVar2 = FUN_004259cb(param_1,param_2);
  if (param_3 != '\0') {
    puVar1 = (uint *)(iVar2 + 8);
    FUN_004df52b(*(int *)(param_1 + 0xe),puVar1);
    *puVar1 = *puVar1 + 1 & 0xfffffffe;
  }
  *param_5 = *(undefined4 *)(iVar2 + 8);
  *param_4 = *(undefined4 *)(param_1 + 0xe);
  uVar3 = FUN_00425afb(param_1);
  return uVar3 & 0xffff0000;
}


