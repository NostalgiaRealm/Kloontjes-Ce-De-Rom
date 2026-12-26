
/* ==== FUN_15d0_38fc @ 15d0:38fc ==== 
 * signature: undefined2 __cdecl16far FUN_15d0_38fc(int param_1, undefined2 param_2, undefined2 * param_3, int param_4)
 * body: 15d0:38fc-15d0:3948
 */

undefined2 __cdecl16far
FUN_15d0_38fc(int param_1,undefined2 param_2,undefined2 *param_3,int param_4)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    return 0x50;
  }
  if (param_4 != 0 || param_3 != (undefined2 *)0x0) {
    uVar1 = FUN_15d0_1972(*(long *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
    *param_3 = (int)uVar1;
    param_3[1] = (int)((ulong)uVar1 >> 0x10);
  }
  return 0;
}


