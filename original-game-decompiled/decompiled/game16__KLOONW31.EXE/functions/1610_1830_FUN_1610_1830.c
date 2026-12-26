
/* ==== FUN_1610_1830 @ 1610:1830 ==== 
 * signature: undefined4 __stdcall16far FUN_1610_1830(int param_1)
 * body: 1610:1830-1610:1878
 */

undefined4 __stdcall16far FUN_1610_1830(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_15c0_e26a(param_1);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  iVar1 = (int)uVar3;
  if (*(long *)(iVar1 + 4) == 0) {
    uVar3 = FUN_1510_0000();
    *(undefined2 *)(iVar1 + 4) = (int)uVar3;
    *(undefined2 *)(iVar1 + 6) = (int)((ulong)uVar3 >> 0x10);
  }
  return CONCAT22(*(undefined2 *)(iVar1 + 6),*(undefined2 *)(iVar1 + 4));
}


