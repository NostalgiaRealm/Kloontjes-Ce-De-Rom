
/* ==== FUN_1440_0a9e @ 1440:0a9e ==== 
 * signature: undefined __stdcall16far FUN_1440_0a9e(undefined4 * param_1, undefined2 param_2)
 * body: 1440:0a9e-1440:0b03
 */

void __stdcall16far FUN_1440_0a9e(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (*(long *)((int)*param_1 + 0x3e) != 0) {
    if (*(long *)((int)*param_1 + 0x3a) != 0) {
      FUN_1008_7224();
    }
    *(undefined4 *)((int)*param_1 + 0x3e) = 0;
    uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    *(undefined2 *)(iVar1 + 0x50) = 0;
    *(undefined2 *)(iVar1 + 0x4e) = 0;
  }
  return;
}


