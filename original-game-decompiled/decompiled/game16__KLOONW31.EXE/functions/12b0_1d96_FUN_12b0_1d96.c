
/* ==== FUN_12b0_1d96 @ 12b0:1d96 ==== 
 * signature: undefined2 __stdcall16far FUN_12b0_1d96(undefined2 * param_1, int * param_2, undefined2 param_3, undefined4 param_4)
 * body: 12b0:1d96-12b0:1e23
 */

undefined2 __stdcall16far
FUN_12b0_1d96(undefined2 *param_1,int *param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 local_4;
  
  puVar2 = (undefined4 *)CONCAT22(DAT_1628_0dfa,DAT_1628_0df8);
  DAT_1628_0dfe = DAT_1628_0dfe + 1;
  iVar1 = DAT_1628_0dfc;
  if (DAT_1628_0dfe != 1) {
    iVar1 = FUN_1078_031e(0x428,2);
    if (iVar1 == 0) {
      DAT_1628_0dfe = DAT_1628_0dfe + -1;
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)GLOBALLOCK((undefined2 *)&DAT_1628_1078,iVar1);
    }
  }
  local_4 = (undefined2)((ulong)puVar2 >> 0x10);
  FUN_12b0_1c8a(puVar2,CONCAT22((int)param_4,param_3),(int)((ulong)param_4 >> 0x10));
  *param_2 = iVar1;
  *param_1 = (undefined4 *)puVar2;
  ((undefined2 *)param_1)[1] = local_4;
  if (((iVar1 != 0) && (puVar2 != (undefined4 *)0x0)) && (DAT_1628_2c3a != 0)) {
    return 1;
  }
  return 0;
}


