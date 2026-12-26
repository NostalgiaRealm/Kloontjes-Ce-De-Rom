
/* ==== FUN_12a8_0362 @ 12a8:0362 ==== 
 * signature: undefined __cdecl16far FUN_12a8_0362(void)
 * body: 12a8:0362-12a8:040e
 */

void __cdecl16far FUN_12a8_0362(void)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  ulong uVar6;
  
  *(undefined4 *)&DAT_1628_0436 = 0;
  uVar4 = unaff_CS;
  if (*(int *)&DAT_1628_005e != 0) {
    uVar4 = 0x1778;
    uVar5 = GETPROCADDRESS(unaff_CS,0x9a86,(uint *)&UINT_1628_1620);
    *(undefined2 *)&DAT_1628_0436 = (int)uVar5;
    *(undefined2 *)&DAT_1628_0438 = (int)((ulong)uVar5 >> 0x10);
  }
  uVar6 = GETTICKCOUNT(uVar4);
  uVar2 = (uint)(uVar6 >> 0x10);
  puVar1 = (undefined2 *)*(undefined4 *)&DAT_1628_2a70;
  *puVar1 = (int)(((ulong)((uVar2 >> 3 & 1) != 0) << 0x10 |
                  ((ulong)((uVar2 >> 2 & 1) != 0) << 0x10 |
                  ((ulong)((uVar2 >> 1 & 1) != 0) << 0x10 |
                  (ulong)(CONCAT12((uVar6 & 0x10000) != 0,(int)uVar6) >> 1)) >> 1) >> 1) >> 1);
  ((undefined2 *)puVar1)[1] = uVar2 >> 4;
  *(undefined2 *)*(undefined4 *)&DAT_1628_2a74 = 0;
  *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2a74 + 2) = 0;
  *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2a74 + 6) = 0;
  puVar3 = (undefined2 *)0x93f4;
  do {
    *puVar3 = 0xffff;
    puVar3 = puVar3 + 0xb;
  } while (puVar3 < (undefined2 *)0x9974);
  *(undefined2 *)&DAT_1628_2bf8 = 0x80;
  *(undefined2 *)(undefined4 *)&DAT_1628_2a6c = 0;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a6c + 2) = 0;
  *(undefined2 *)&DAT_1628_2676 = 0xffff;
  *(undefined2 *)&DAT_1628_2678 = 0;
  *(undefined2 *)&DAT_1628_2bfa = 0;
  *(undefined2 *)&DAT_1628_2674 = 0;
  *(undefined2 *)0x2672 = 0;
  *(undefined2 *)*(undefined4 *)&DAT_1628_2a80 = 0xffef;
  return;
}


