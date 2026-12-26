
/* ==== FUN_1328_0504 @ 1328:0504 ==== 
 * signature: undefined __stdcall16far FUN_1328_0504(undefined4 * param_1, undefined2 param_2)
 * body: 1328:0504-1328:0555
 */

void __stdcall16far FUN_1328_0504(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)*param_1 + 0x34);
  if (iVar1 != 0) {
    *(int *)((int)DAT_1628_0f7e + 8) = iVar1;
    DAT_1628_0f82 = *(int *)((int)DAT_1628_0f7e + 8);
    iVar1 = *(int *)((int)*param_1 + 0x36);
    if ((iVar1 != 0) && (iVar1 != DAT_1628_0f82)) {
      FUN_1270_02c8(0,DAT_1628_0f82,iVar1);
    }
  }
  return;
}


