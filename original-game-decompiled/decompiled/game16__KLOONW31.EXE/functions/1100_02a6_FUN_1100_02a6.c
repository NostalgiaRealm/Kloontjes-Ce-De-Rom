
/* ==== FUN_1100_02a6 @ 1100:02a6 ==== 
 * signature: undefined __cdecl16far FUN_1100_02a6(void)
 * body: 1100:02a6-1100:02d5
 */

void __cdecl16far FUN_1100_02a6(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = DAT_1628_1de2;
  DAT_1628_26c8 = *(undefined1 *)0x467a;
  *(undefined1 *)0x467a = 1;
  *(undefined1 *)0x45e6 = 1;
  uVar3 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  iVar2 = (int)*(undefined4 *)0x4660;
  DAT_1628_26c9 = *(undefined1 *)(iVar2 + 0x5f32);
  *(undefined1 *)(iVar2 + 0x5f32) = 1;
  FUN_15d0_948c(0);
  return;
}


