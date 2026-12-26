
/* ==== FUN_10a8_1642 @ 10a8:1642 ==== 
 * signature: undefined __stdcall16far FUN_10a8_1642(int param_1, long param_2)
 * body: 10a8:1642-10a8:1671
 */

void __stdcall16far FUN_10a8_1642(int param_1,long param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar1 = (int)DAT_1628_2592;
  if (*(int *)(iVar1 + 0xa2) == param_1) {
    if (*(long *)(iVar1 + 0x9e) == param_2) {
      FUN_1610_2632(*(uint *)(iVar1 + 0xa2),param_2);
    }
  }
  return;
}


