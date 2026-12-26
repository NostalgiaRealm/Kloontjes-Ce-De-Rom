
/* ==== FUN_15d8_536c @ 15d8:536c ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_536c(long param_1, int param_2, int param_3)
 * body: 15d8:536c-15d8:53b6;15d8:53b8-15d8:53c1
 */

undefined4 __stdcall16far FUN_15d8_536c(long param_1,int param_2,int param_3)

{
  int iVar1;
  int in_DX;
  uint uVar2;
  long lVar3;
  undefined4 local_a;
  
  iVar1 = FUN_1008_6f2e();
  local_a = CONCAT22(in_DX,iVar1);
  if (in_DX != 0 || iVar1 != 0) {
    lVar3 = FUN_15d8_523c(param_2,param_3);
    uVar2 = (uint)((ulong)lVar3 >> 0x10) | (uint)lVar3;
    if (uVar2 != 0) {
      iVar1 = FUN_1610_0ba4(param_1,local_a);
      iVar1 = FUN_1610_0ba4(CONCAT22(uVar2,iVar1),lVar3);
      return CONCAT22(uVar2,iVar1);
    }
  }
  return 0x10000;
}


