
/* ==== FUN_1010_04f2 @ 1010:04f2 ==== 
 * signature: undefined __cdecl16far FUN_1010_04f2(void)
 * body: 1010:04f2-1010:0518;1010:051a-1010:0520
 */

void __cdecl16far FUN_1010_04f2(void)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar1 = (int)DAT_1628_2b18;
  if (*(int *)(iVar1 + 6) < 0) {
    DAT_1628_0f8a = DAT_1628_2c38;
    if (*(long *)(iVar1 + 2) != 0) {
      DAT_1628_0f8a = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 2) + 0x20);
    }
    return;
  }
  DAT_1628_0f8a = 1;
  return;
}


