
/* ==== FUN_1430_0ac6 @ 1430:0ac6 ==== 
 * signature: undefined __stdcall16far FUN_1430_0ac6(undefined4 * param_1, undefined2 param_2)
 * body: 1430:0ac6-1430:0b10
 */

void __stdcall16far FUN_1430_0ac6(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = FUN_1030_0044((int)param_1,param_2);
  if (((char)uVar2 != '\0') && (*(char *)((int)param_1 + 0x5f2b) == '\0')) {
    iVar1 = *(int *)((int)param_1 + 0x5f1a);
    FUN_1068_03e0((undefined4 *)CONCAT22(param_2,param_1));
    FUN_1430_0a14(iVar1,param_1,param_2);
    return;
  }
  FUN_1430_0222((undefined4 *)CONCAT22(param_2,param_1));
  return;
}


