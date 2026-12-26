
/* ==== FUN_1298_0388 @ 1298:0388 ==== 
 * signature: undefined __cdecl16far FUN_1298_0388(void)
 * body: 1298:0388-1298:04c3
 */

void __cdecl16far FUN_1298_0388(void)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if (*(int *)0xdc != 0) {
    FUN_1338_0000();
    FUN_1260_0694(1,0);
    FUN_15c0_7ec2();
    FUN_12b8_00ce();
    FUN_15e0_d952();
    FUN_12b0_1af4();
    FUN_12a8_156e();
    FUN_15e0_47ac();
    FUN_1600_3f26();
    FUN_1298_081a();
    FUN_1260_00c2();
    FUN_12a8_0840();
    unaff_CS = 0x1278;
    FUN_1278_0cb4(0,0,0,4);
    if (*(int *)&DAT_1628_00cc != 0) {
      unaff_CS = 0x1778;
      GLOBALDELETEATOM(0x1278,*(undefined2 *)&DAT_1628_00cc);
      *(undefined2 *)&DAT_1628_00cc = 0;
    }
    *(undefined2 *)0xdc = 0;
  }
  if (*(long *)&DAT_1628_0d46 != 0) {
    if ((*(long *)&DAT_1628_0d46 != 0) && ((*(byte *)&DAT_1628_0061 & 2) == 0)) {
      (*(code *)*(undefined2 *)&DAT_1628_2a64)
                (unaff_CS,(int)*(undefined4 *)&DAT_1628_0d46,
                 (int)((ulong)*(undefined4 *)&DAT_1628_0d46 >> 0x10));
    }
    *(undefined4 *)&DAT_1628_0d46 = 0;
  }
  if (*(long *)0xbe != 0) {
    if ((*(long *)0xbe != 0) && ((*(byte *)&DAT_1628_0061 & 2) == 0)) {
      (*(code *)*(undefined2 *)&DAT_1628_2a64)
                (unaff_CS,(int)*(undefined4 *)0xbe,(int)((ulong)*(undefined4 *)0xbe >> 0x10));
    }
    *(undefined4 *)0xbe = 0;
  }
  if (*(long *)0xc2 != 0) {
    if ((*(long *)0xc2 != 0) && ((*(byte *)&DAT_1628_0061 & 2) == 0)) {
      (*(code *)*(undefined2 *)&DAT_1628_2a64)
                (unaff_CS,(int)*(undefined4 *)0xc2,(int)((ulong)*(undefined4 *)0xc2 >> 0x10));
    }
    *(undefined4 *)0xc2 = 0;
  }
  puVar1 = (undefined2 *)*(undefined4 *)&DAT_1628_2b48;
  if (((undefined2 *)puVar1)[1] != 0 || (long *)*puVar1 != (long *)0x0) {
    FUN_1130_0c8e((long *)*puVar1,((undefined2 *)puVar1)[1]);
    *(undefined4 *)*(undefined4 *)&DAT_1628_2b48 = 0;
  }
  FUN_12a8_0ce8();
  if (*(int *)&DAT_1628_005e != 0) {
    FREELIBRARY(0x12a8,*(undefined2 *)&DAT_1628_005e);
    *(undefined2 *)&DAT_1628_005e = 0;
  }
  return;
}


