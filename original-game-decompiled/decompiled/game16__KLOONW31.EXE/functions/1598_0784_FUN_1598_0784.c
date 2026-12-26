
/* ==== FUN_1598_0784 @ 1598:0784 ==== 
 * signature: undefined2 __cdecl16far FUN_1598_0784(int param_1, undefined2 param_2, uint param_3, int param_4)
 * body: 1598:0784-1598:07c8;1598:07ca-1598:07d0
 */

undefined2 __cdecl16far FUN_1598_0784(int param_1,undefined2 param_2,uint param_3,int param_4)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x14) < (int)param_3) {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar1 = FUN_1618_ca20(param_1,param_2,param_3 - uVar1,
                          (param_4 - ((int)uVar1 >> 0xf)) - (uint)(param_3 < uVar1),(int *)0x0,0);
    if ((char)uVar1 == '\0') {
      return 2;
    }
  }
  return 0;
}


