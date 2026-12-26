
/* ==== FUN_10005f80 @ 10005f80 ==== 
 * signature: undefined __stdcall FUN_10005f80(undefined4 * param_1, int param_2)
 * body: 10005f80-10005fa3
 */

void FUN_10005f80(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(&DAT_1002e348 + param_2 * 0x84);
  for (iVar1 = 0x21; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}


