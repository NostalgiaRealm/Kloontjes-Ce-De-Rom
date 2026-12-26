
/* ==== FUN_15d0_d0a8 @ 15d0:d0a8 ==== 
 * signature: undefined __cdecl16far FUN_15d0_d0a8(void)
 * body: 15d0:d0a8-15d0:d15c
 */

void __cdecl16far FUN_15d0_d0a8(void)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined4 local_a [2];
  
  FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)0x45fa);
  FUN_15d0_c824(*(undefined4 *)*(undefined4 *)0x45fa);
  puVar3 = (undefined4 *)*(undefined4 *)0x45fa;
  uVar1 = *puVar3;
  cVar2 = FUN_1428_0000('\0',(int)uVar1,(int)((ulong)uVar1 >> 0x10));
  uVar1 = *puVar3;
  *(bool *)((int)uVar1 + 0x46) = cVar2 == '\0';
  FUN_1010_0404();
  DAT_1628_031e = (undefined1)DAT_1628_256a;
  if (DAT_1628_256a != 0) {
    DAT_1628_256a = 0;
    puVar3 = FUN_15d0_9bc2((undefined4 *)0x7914,DAT_1628_1c58,*(undefined4 *)0x7864,
                           (undefined4 *)CONCAT22(unaff_SS,local_a));
    DAT_1620_87e0 = *puVar3;
    DAT_1620_87e4 = ((undefined4 *)puVar3)[1];
    FUN_11b8_1dba(7,(ulong *)0x87e0,(uint *)&UINT_1628_1620,&DAT_1620_784e);
  }
  return;
}


