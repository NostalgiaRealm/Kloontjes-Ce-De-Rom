
/* ==== FUN_15c8_e952 @ 15c8:e952 ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_e952(undefined4 param_1, undefined4 param_2, int param_3, undefined2 param_4)
 * body: 15c8:e952-15c8:e9ac
 */

undefined2 __stdcall16far
FUN_15c8_e952(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  
  lVar3 = FUN_15c8_e8d4(param_3,param_4);
  uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
  if (*(int *)(param_3 + 0x80) == 0) {
    iVar1 = FUN_15d0_00b6(lVar3,param_3,param_4);
    *(undefined4 *)(iVar1 + 8) = param_2;
    *(undefined4 *)(iVar1 + 4) = param_1;
    FUN_15c8_e876(lVar3,param_3,param_4);
  }
  return *(undefined2 *)(param_3 + 0x80);
}


