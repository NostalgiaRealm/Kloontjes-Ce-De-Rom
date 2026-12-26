
/* ==== FUN_10008450 @ 10008450 ==== 
 * signature: undefined __cdecl FUN_10008450(int param_1)
 * body: 10008450-1000848b
 */

void __cdecl FUN_10008450(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x48);
  *(undefined4 **)(param_1 + 0x19c) = puVar1;
  *puVar1 = FUN_10008490;
  iVar2 = 4;
  puVar1[1] = FUN_100085e0;
  puVar1 = puVar1 + 0xe;
  do {
    *puVar1 = 0;
    iVar2 = iVar2 + -1;
    puVar1[-4] = 0;
    puVar1 = puVar1 + 1;
  } while (iVar2 != 0);
  return;
}


