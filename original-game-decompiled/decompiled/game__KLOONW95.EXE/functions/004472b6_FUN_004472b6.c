
/* ==== FUN_004472b6 @ 004472b6 ==== 
 * signature: undefined4 __stdcall FUN_004472b6(int param_1, undefined4 * param_2)
 * body: 004472b6-004472d9
 */

undefined4 FUN_004472b6(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0xfd8);
  }
  *param_2 = *puVar1;
  return 0;
}


