
/* ==== FUN_1608_3486 @ 1608:3486 ==== 
 * signature: undefined2 __stdcall16far FUN_1608_3486(int param_1, undefined4 param_2)
 * body: 1608:3486-1608:34a4;1608:34a6-1608:351b
 */

undefined2 __stdcall16far FUN_1608_3486(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  if (((*(char *)(iVar1 + param_1 + 1) != ':') && (*(char *)(iVar1 + param_1 + 1) != '|')) &&
     ((*(char *)(iVar1 + param_1 + 1) != '%' ||
      (((((*(char *)(iVar1 + param_1 + 2) != '3' || (*(char *)(iVar1 + param_1 + 3) != 'a')) &&
         ((*(char *)(iVar1 + param_1 + 2) != '3' || (*(char *)(iVar1 + param_1 + 3) != 'A')))) &&
        ((*(char *)(iVar1 + param_1 + 2) != '7' || (*(char *)(iVar1 + param_1 + 3) != 'c')))) &&
       ((*(char *)(iVar1 + param_1 + 2) != '7' || (*(char *)(iVar1 + param_1 + 3) != 'C')))))))) {
    return 0;
  }
  return 1;
}


