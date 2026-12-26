
/* ==== FUN_1338_0744 @ 1338:0744 ==== 
 * signature: undefined __stdcall16far FUN_1338_0744(int param_1, uint * param_2)
 * body: 1338:0744-1338:0772;1338:0774-1338:0854
 */

void __stdcall16far FUN_1338_0744(int param_1,uint *param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 unaff_SS;
  
  *(undefined2 *)&DAT_1628_0d3c = 0;
  *(undefined2 *)&DAT_1628_2c0c = 0;
  *(undefined2 *)0xf42 = 0;
  *(undefined2 *)0xd3e = 0;
  if (*(int *)&DAT_1628_273a == 0) {
    if (*(int *)&DAT_1628_2738 != 0) goto code_r0x133807a5;
    if (*(int *)&DAT_1628_2bf2 != 3) {
      unaff_CS = 0x1778;
      ENDDOC();
      goto code_r0x133807a5;
    }
    uVar1 = 0xb;
  }
  else {
    if (*(int *)&DAT_1628_2bf2 != 3) {
      ABORTDOC();
      unaff_CS = 0x1778;
      goto code_r0x133807a5;
    }
    uVar1 = 2;
  }
  ESCAPE(unaff_CS,0,0,0,0,0,uVar1);
  unaff_CS = 0x1778;
code_r0x133807a5:
  FUN_1338_0346();
  if (*(long *)0xd4a != 0) {
    if ((*(long *)0xd4a != 0) && ((*(byte *)&DAT_1628_0061 & 2) == 0)) {
      (*(code *)*(undefined2 *)&DAT_1628_2a64)(unaff_CS,*(undefined4 *)0xd4a);
    }
    *(undefined4 *)0xd4a = 0;
  }
  if (param_2 != (uint *)0x0 || param_1 != 0) {
    if (*(uint *)&DAT_1628_2c0a < 3) {
      unaff_CS = 0x1360;
      FUN_1360_0dae(param_1,param_2);
    }
    else {
      unaff_CS = 0x1250;
      FUN_1250_00f0(param_1,param_2);
    }
    if (*(char *)(param_1 + 0xb0) != '\0') {
      unaff_CS = 0x1138;
      FUN_1138_005a(param_1,(int)param_2);
    }
  }
  uVar1 = unaff_CS;
  if (*(int *)&DAT_1628_0d44 != 0) {
    uVar1 = 0x1778;
    DELETEDC(unaff_CS,*(undefined2 *)&DAT_1628_0d44);
    *(undefined2 *)&DAT_1628_0d44 = 0;
  }
  if (*(int *)&DAT_1628_0d42 != 0) {
    DELETEDC(uVar1,*(undefined2 *)&DAT_1628_0d42);
    *(undefined2 *)&DAT_1628_0d42 = 0;
  }
  *(undefined2 *)&DAT_1628_0d36 = 0;
  *(undefined2 *)&DAT_1628_0d34 = 0;
  *(undefined2 *)&DAT_1628_0d38 = 0;
  *(undefined2 *)&DAT_1628_0d58 = 1;
  FUN_1560_0000();
  return;
}


