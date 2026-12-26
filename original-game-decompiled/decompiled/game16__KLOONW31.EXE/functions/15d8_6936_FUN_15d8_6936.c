
/* ==== FUN_15d8_6936 @ 15d8:6936 ==== 
 * signature: undefined __stdcall16far FUN_15d8_6936(undefined4 * param_1, int param_2, undefined2 param_3)
 * body: 15d8:6936-15d8:6958;15d8:695a-15d8:697b
 */

void __stdcall16far FUN_15d8_6936(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    puVar1 = (undefined4 *)(param_2 + 0x48);
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0xfd8);
  }
  *param_1 = *puVar1;
  return;
}


