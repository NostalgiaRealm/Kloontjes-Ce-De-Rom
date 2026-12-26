
/* ==== FUN_1120_01b2 @ 1120:01b2 ==== 
 * signature: uint __stdcall16far FUN_1120_01b2(undefined4 * param_1, undefined4 * param_2)
 * body: 1120:01b2-1120:022a
 */

uint __stdcall16far FUN_1120_01b2(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_6;
  
  uVar4 = (uint)(param_2 == (undefined4 *)0x0);
  if (uVar4 == 0) {
    if (param_1 == (undefined4 *)0x0) {
      uVar4 = 1;
    }
    if (uVar4 == 0) {
      lVar2 = *(long *)((int)*param_2 + 8) << 3;
      uVar4 = (uint)lVar2;
      iVar1 = uVar4 + 0x22;
      iVar3 = (int)((ulong)lVar2 >> 0x10) + (uint)(0xffdd < uVar4);
      local_6 = CONCAT22(iVar3,iVar1);
      FUN_1078_02d4(3,CONCAT22(iVar3,iVar1),(ulong *)param_1,(int)((ulong)param_1 >> 0x10));
      uVar4 = DAT_1628_11b2;
      if (DAT_1628_11b2 == 0) {
        FUN_1120_0a98(local_6,(undefined2 *)*param_1,(undefined2 *)*param_2);
      }
    }
  }
  return uVar4;
}


