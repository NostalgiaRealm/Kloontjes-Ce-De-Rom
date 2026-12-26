
/* ==== FUN_15d8_5f52 @ 15d8:5f52 ==== 
 * signature: undefined __stdcall16far FUN_15d8_5f52(undefined4 param_1, int param_2, undefined2 param_3)
 * body: 15d8:5f52-15d8:5f74;15d8:5f76-15d8:5f9f
 */

void __stdcall16far FUN_15d8_5f52(undefined4 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar1 = param_2 + 0x30;
  }
  else {
    iVar1 = param_2 + 0xfc0;
  }
  *(bool *)param_1 = *(char *)(iVar1 + 6) == -8;
  return;
}


