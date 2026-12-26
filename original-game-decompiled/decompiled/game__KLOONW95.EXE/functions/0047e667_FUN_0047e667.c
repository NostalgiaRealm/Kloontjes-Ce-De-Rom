
/* ==== FUN_0047e667 @ 0047e667 ==== 
 * signature: undefined __stdcall FUN_0047e667(short param_1, undefined4 param_2, int param_3)
 * body: 0047e667-0047e69b
 */

void FUN_0047e667(short param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  
  bVar2 = FUN_004817ab(&DAT_0053497e);
  puVar1 = DAT_00534982;
  if (bVar2) {
    iVar3 = FUN_005038a0(DAT_00534982);
    FUN_004753ec(param_1,param_3,(byte *)*puVar1,iVar3 + -1);
    FUN_00482582();
  }
  return;
}


