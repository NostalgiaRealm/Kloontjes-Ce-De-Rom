
/* ==== FUN_15f8_faf0 @ 15f8:faf0 ==== 
 * signature: int __stdcall16far FUN_15f8_faf0(char param_1, char param_2, undefined4 param_3)
 * body: 15f8:faf0-15f8:fb2e
 */

int __stdcall16far FUN_15f8_faf0(char param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 == '\0') {
    iVar1 = (0x1e - *(char *)((int)param_3 + 4)) * 10;
  }
  else {
    iVar1 = *(int *)((int)param_3 + 8);
  }
  if (param_1 != '\0') {
    iVar1 = iVar1 / 2;
  }
  return iVar1;
}


