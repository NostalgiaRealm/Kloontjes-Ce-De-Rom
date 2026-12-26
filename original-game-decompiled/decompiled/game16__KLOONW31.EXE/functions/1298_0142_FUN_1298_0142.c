
/* ==== FUN_1298_0142 @ 1298:0142 ==== 
 * signature: undefined __stdcall16far FUN_1298_0142(undefined4 param_1)
 * body: 1298:0142-1298:01a1
 */

void __stdcall16far FUN_1298_0142(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  
  *(undefined4 *)*(undefined4 *)0x2b74 = param_1;
  FUN_1260_0694(1,0);
  FUN_12a0_0dd8((byte *)CONCAT22(unaff_SS,(byte *)0x34),(byte *)CONCAT22(unaff_SS,(byte *)0x35),
                (byte *)CONCAT22(unaff_SS,(byte *)0x36),(byte *)CONCAT22(unaff_SS,(byte *)0x37));
  uVar1 = LOADICON((undefined2 *)&DAT_1628_12a0,0x7f01,0);
  *(undefined2 *)&DAT_1628_002a = uVar1;
  uVar1 = LOADICON();
  *(undefined2 *)&DAT_1628_002c = uVar1;
  uVar1 = LOADICON(0x1778,0x7f03,0);
  *(undefined2 *)&DAT_1628_002e = uVar1;
  return;
}


