
/* ==== FUN_100134b0 @ 100134b0 ==== 
 * signature: undefined __cdecl FUN_100134b0(int param_1)
 * body: 100134b0-100134f8
 */

void __cdecl FUN_100134b0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = 0x465;
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0x58) + 72000);
  do {
    puVar2[-0xe] = 0xffffffff;
    puVar3 = puVar2 + -0x10;
    iVar1 = iVar1 + -1;
    puVar2[-0xc] = 0xffffffff;
    puVar2[-10] = 0xffffffff;
    puVar2[-8] = 0xffffffff;
    puVar2[-6] = 0xffffffff;
    puVar2[-4] = 0xffffffff;
    puVar2[-2] = 0xffffffff;
    *puVar2 = 0xffffffff;
    puVar2 = puVar3;
  } while (iVar1 != 0);
  iVar1 = 1;
  do {
    *puVar3 = 0xffffffff;
    iVar1 = iVar1 + -1;
    puVar3 = puVar3 + -2;
  } while (iVar1 != 0);
  return;
}


