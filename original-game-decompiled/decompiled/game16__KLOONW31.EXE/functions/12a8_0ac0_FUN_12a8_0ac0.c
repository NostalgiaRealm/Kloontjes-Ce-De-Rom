
/* ==== FUN_12a8_0ac0 @ 12a8:0ac0 ==== 
 * signature: undefined __cdecl16far FUN_12a8_0ac0(void)
 * body: 12a8:0ac0-12a8:0c74
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_12a8_0ac0(void)

{
  long *plVar1;
  long *plVar2;
  undefined2 unaff_CS;
  uint *puVar3;
  
  FUN_12a8_0e72();
  if (DAT_1628_0f32 != 0) {
    unaff_CS = 0x1778;
    REPAINTSCREEN();
  }
  if (DAT_1628_0f12 != (long *)0x0) {
    unaff_CS = 0x10b0;
    FUN_10b0_0b1e(DAT_1628_0f12);
    DAT_1628_0f12 = (long *)0x0;
  }
  if (DAT_1628_0f16 != (long *)0x0) {
    unaff_CS = 0x10b0;
    FUN_10b0_0b1e(DAT_1628_0f16);
    DAT_1628_0f16 = (long *)0x0;
  }
  if (DAT_1628_0f1a != (long *)0x0) {
    unaff_CS = 0x10b0;
    FUN_10b0_0b1e(DAT_1628_0f1a);
    DAT_1628_0f1a = (long *)0x0;
  }
  if (DAT_1628_0f1e != (long *)0x0) {
    unaff_CS = 0x10b0;
    FUN_10b0_0b1e(DAT_1628_0f1e);
    DAT_1628_0f1e = (long *)0x0;
  }
  FUN_12a8_0866((undefined4 *)&DAT_1628_0df8,(int *)&DAT_1628_0dfc,(uint *)&UINT_1628_1628);
  FUN_12a8_0866((undefined4 *)&DAT_1628_0dc6,(int *)0xdc4,(uint *)&UINT_1628_1628);
  FUN_12a8_0866((undefined4 *)&DAT_1628_0dcc,(int *)&DAT_1628_0dca,(uint *)&UINT_1628_1628);
  FUN_12a8_0866((undefined4 *)&DAT_1628_0dd2,(int *)&DAT_1628_0dd0,(uint *)&UINT_1628_1628);
  if (DAT_1628_0db2 != 0) {
    GLOBALUNLOCK(unaff_CS);
    unaff_CS = 0x10c0;
    FUN_10c0_056a(DAT_1628_0db2);
    DAT_1628_0db2 = 0;
    _DAT_1628_0dae = 0;
    DAT_1628_0db4 = 0;
  }
  if (DAT_1628_0da8 != 0) {
    GLOBALUNLOCK(unaff_CS);
    unaff_CS = 0x10c0;
    FUN_10c0_056a(DAT_1628_0da8);
    DAT_1628_0da8 = 0;
    DAT_1628_0da4 = 0;
    DAT_1628_0daa = 0;
  }
  if (DAT_1628_0dda != 0) {
    GLOBALUNLOCK(unaff_CS);
    unaff_CS = 0x10c0;
    FUN_10c0_056a(DAT_1628_0dda);
    DAT_1628_0dd6 = 0;
    DAT_1628_0dda = 0;
  }
  if (DAT_1628_0ddc != 0) {
    GLOBALUNLOCK(unaff_CS);
    FUN_10c0_056a(DAT_1628_0ddc);
    DAT_1628_0ddc = 0;
  }
  FUN_12a8_06f4();
  FUN_12a8_0d88();
  puVar3 = (uint *)&UINT_1628_1608;
  FUN_1608_6be0();
  FUN_12a8_0522();
  if (DAT_1628_0da2 != 0) {
    puVar3 = (uint *)0x1778;
    DELETEDC((uint *)&UINT_1628_1608);
    DAT_1628_0da2 = 0;
  }
  if (DAT_1628_052c != 0) {
    DELETEDC(puVar3);
    DAT_1628_052c = 0;
  }
  plVar2 = DAT_1628_020c;
  if (DAT_1628_020c != (long *)0x0) {
    plVar1 = (long *)DAT_1628_020c;
    DAT_1628_020c = (long *)0x0;
    FUN_1298_136a(plVar1,(int)((ulong)plVar2 >> 0x10));
  }
  FUN_12b8_00b6();
  FUN_12a0_0eee();
  return;
}


