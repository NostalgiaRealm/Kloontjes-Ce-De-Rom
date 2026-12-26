
/* ==== FUN_13c0_1d8c @ 13c0:1d8c ==== 
 * signature: undefined __stdcall16far FUN_13c0_1d8c(undefined4 * param_1, undefined2 param_2)
 * body: 13c0:1d8c-13c0:1dde
 */

void __stdcall16far FUN_13c0_1d8c(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  
  if (*(char *)((int)*param_1 + 6) == '\0') {
    iVar1 = DAT_1628_03b2 + 1;
    bVar2 = DAT_1628_03b2 == 0;
    DAT_1628_03b2 = iVar1;
    if (bVar2) {
      uVar3 = FUN_1070_0000(0,6,1);
      DAT_1628_03b6 = (undefined2)(uVar3 >> 0x10);
      DAT_1628_03b4 = (undefined2)uVar3;
      FUN_1018_11e6(2);
    }
  }
  FUN_13c0_0594(param_1,param_2);
  *(undefined1 *)((int)*param_1 + 6) = 1;
  return;
}


