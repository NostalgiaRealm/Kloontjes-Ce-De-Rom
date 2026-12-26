
/* ==== FUN_11d8_0288 @ 11d8:0288 ==== 
 * signature: undefined __stdcall16far FUN_11d8_0288(int * param_1, undefined2 param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5, undefined2 param_6)
 * body: 11d8:0288-11d8:0349
 */

void __stdcall16far
FUN_11d8_0288(int *param_1,undefined2 param_2,undefined4 *param_3,undefined4 *param_4,
             undefined4 *param_5,undefined2 param_6)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined4 local_e;
  undefined4 local_6;
  
  local_e = (undefined4 *)CONCAT22(param_6,param_5);
  lVar4 = FUN_1068_03d0((undefined4 *)CONCAT22(param_6,param_5));
  iVar1 = *(int *)*local_e;
  *param_1 = iVar1;
  uVar2 = (iVar1 + 1) * 4;
  local_6 = (ulong)uVar2;
  FUN_1078_02d4(1,(ulong)uVar2,(ulong *)(ulong *)*param_4,(int)((ulong)*param_4 >> 0x10));
  FUN_1120_0a98(local_6,*(undefined2 **)*param_4,
                (undefined2 *)
                CONCAT22((int)((ulong)*local_e >> 0x10),(undefined2 *)((int)*local_e + 2)));
  uVar3 = (lVar4 - local_6) - 2;
  FUN_1078_02d4(1,uVar3,(ulong *)(ulong *)*param_3,(int)((ulong)*param_3 >> 0x10));
  FUN_1120_0a98(uVar3,*(undefined2 **)*param_3,
                (undefined2 *)
                CONCAT22((int)((ulong)*local_e >> 0x10),(undefined2 *)((int)*local_e + uVar2 + 2)));
  FUN_15d0_bc06();
  return;
}


