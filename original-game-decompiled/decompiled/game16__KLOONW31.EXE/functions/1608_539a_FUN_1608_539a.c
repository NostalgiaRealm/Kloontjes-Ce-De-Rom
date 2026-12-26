
/* ==== FUN_1608_539a @ 1608:539a ==== 
 * signature: undefined __cdecl16far FUN_1608_539a(void)
 * body: 1608:539a-1608:53c0;1608:53c2-1608:541c;1608:541e-1608:543e;1608:5440-1608:548e
 */

void __cdecl16far FUN_1608_539a(void)

{
  undefined2 uVar1;
  
  uVar1 = DAT_1628_1e16;
  if (DAT_1620_795c._1_1_ == '\x01') {
    if ((DAT_1620_795a & 1) == 0) {
      if (DAT_1620_45d7 == '\0') {
        FUN_15d0_948c(0);
        FUN_1108_00cc('\0');
        uVar1 = DAT_1628_1e16;
        *(undefined1 *)0x7952 = 1;
        if (*(int *)0x4644 != 0) {
          FUN_1108_0182();
        }
        FUN_1108_016c(0);
      }
      else {
        *(undefined1 *)0x7832 = *(undefined1 *)0x7858;
        FUN_1368_081e(0x190e,(uint *)&UINT_1628_1620);
      }
      uVar1 = DAT_1628_1e16;
      *(undefined1 *)0x4646 = 1;
    }
    else {
      if (DAT_1620_45d7 == '\0') {
        *(undefined1 *)0x7952 = 0;
        FUN_12d8_117c(*(long *)0x77f8);
        FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
        FUN_1258_0000(&DAT_1620_7850);
        FUN_1278_1706(&DAT_1620_7850);
        FUN_15d0_94e8();
        FUN_1108_016c(1);
        FUN_1108_00cc('\x01');
      }
      else {
        FUN_15d0_9428();
      }
      uVar1 = DAT_1628_1e16;
      *(undefined1 *)0x4646 = 0;
    }
    if (*(char *)0x4612 == '\0') {
      FUN_1278_002e();
      *(undefined1 *)0x4612 = 1;
    }
  }
  return;
}


