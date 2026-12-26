
/* ==== FUN_12c0_0166 @ 12c0:0166 ==== 
 * signature: undefined __cdecl16far FUN_12c0_0166(void)
 * body: 12c0:0166-12c0:01d6
 */

void __cdecl16far FUN_12c0_0166(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  
  puVar2 = (undefined2 *)0xf744;
  do {
    uVar4 = GETSYSCOLOR();
    uVar1 = DAT_1628_1e8e;
    *puVar2 = (int)uVar4;
    puVar2[1] = (int)((ulong)uVar4 >> 0x10);
    puVar2 = puVar2 + 2;
  } while (puVar2 < (undefined2 *)0xf798);
  GETSYSTEMPALETTEENTRIES(0x1778,0xf6f4,(uint *)&UINT_1628_1620,10,0);
  GETSYSTEMPALETTEENTRIES(0x1778,0xf71c,(uint *)&UINT_1628_1620,10,0xf6);
  puVar3 = (undefined1 *)0xf6fb;
  do {
    *puVar3 = 4;
    puVar3 = puVar3 + 4;
  } while (puVar3 < (undefined1 *)0xf743);
  *(undefined2 *)&DAT_1628_0f30 = 0;
  return;
}


