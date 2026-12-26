
/* ==== FUN_1440_0a32 @ 1440:0a32 ==== 
 * signature: undefined __stdcall16far FUN_1440_0a32(undefined4 * param_1, undefined2 param_2)
 * body: 1440:0a32-1440:0a5f
 */

void __stdcall16far FUN_1440_0a32(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  if ((*(char *)(iVar1 + 6) == '\0') && (*(char *)(iVar1 + 10) == '\0')) {
    FUN_1008_7028();
  }
  return;
}


