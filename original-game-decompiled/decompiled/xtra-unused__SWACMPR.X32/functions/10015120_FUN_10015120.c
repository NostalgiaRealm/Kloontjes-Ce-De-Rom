
/* ==== FUN_10015120 @ 10015120 ==== 
 * signature: undefined __stdcall FUN_10015120(undefined4 * param_1, int param_2)
 * body: 10015120-10015143
 */

void FUN_10015120(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(&DAT_1003b7e8 + param_2 * 0x84);
  for (iVar1 = 0x21; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}


