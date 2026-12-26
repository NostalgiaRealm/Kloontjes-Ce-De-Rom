
/* ==== FUN_1600_1e30 @ 1600:1e30 ==== 
 * signature: undefined __cdecl16far FUN_1600_1e30(void)
 * body: 1600:1e30-1600:1f0b
 */

void __cdecl16far FUN_1600_1e30(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_3;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  iVar1 = (int)*(undefined4 *)0x4660;
  local_3 = *(undefined1 *)(iVar1 + 0x5f32);
  *(undefined1 *)(iVar1 + 0x5f32) = 1;
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_8));
  FUN_1600_1d42();
  FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
  FUN_15d0_948c(0);
  do {
    FUN_1038_04fe((undefined4 *)&DAT_1620_7958);
    FUN_1038_0808((undefined4 *)0x7958,(uint *)&UINT_1628_1620);
    uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    if (DAT_1628_0cea != 0) break;
  } while (*(char *)((int)DAT_1628_2592 + 0x7e3) == '\0');
  if ((DAT_1628_0cea != 0) || (*(char *)((int)DAT_1628_2592 + 0x7e3) != '\0')) {
    *(undefined1 *)0x467a = 0;
    FUN_12d8_135a();
    FUN_11b8_2706();
    local_c = (long *)CONCAT22(DAT_1628_1de2,(long *)0x796c);
    if (*(long *)0x796c != 0) {
      FUN_1568_00b0((undefined4 *)*(undefined4 *)0x796c);
      FUN_1568_00e2();
      FUN_10c8_009e(local_c);
    }
  }
  FUN_1608_6fbe((int)local_8,(uint *)((ulong)local_8 >> 0x10));
  FUN_1600_1dfc();
  *(undefined1 *)((int)*(undefined4 *)0x4660 + 0x5f32) = local_3;
  return;
}


